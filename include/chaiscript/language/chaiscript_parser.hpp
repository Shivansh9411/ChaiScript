// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// Copyright 2009-2018, Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

// This is an open source non-commercial project. Dear PVS-Studio, please check it.
// PVS-Studio Static Code Analyzer for C, C++ and C#: http://www.viva64.com

#ifndef CHAISCRIPT_PARSER_HPP_
#define CHAISCRIPT_PARSER_HPP_

#include <cctype>
#include <cstring>
#include <exception>
#include <iostream>
#include <iterator>
#include <memory>
#include <sstream>
#include <string>
#include <vector>

#include "../dispatchkit/boxed_value.hpp"
#include "../utility/hash.hpp"
#include "../utility/static_string.hpp"
#include "../utility/unicode.hpp"
#include "chaiscript_common.hpp"
#include "chaiscript_optimizer.hpp"
#include "chaiscript_tracer.hpp"

#if defined(CHAISCRIPT_MSVC) && defined(max) && defined(min)
#define CHAISCRIPT_PUSHED_MIN_MAX
#pragma push_macro("max") // Why Microsoft? why? This is worse than bad
#undef max
#pragma push_macro("min")
#undef min
#endif

namespace chaiscript {
  /// \brief Classes and functions used during the parsing process.
  namespace parser {
    /// \brief Classes and functions internal to the parsing process. Not supported for the end user.
    namespace detail {
      enum Alphabet {
        symbol_alphabet = 0,
        keyword_alphabet,
        int_alphabet,
        float_alphabet,
        x_alphabet,
        hex_alphabet,
        b_alphabet,
        bin_alphabet,
        id_alphabet,
        white_alphabet,
        int_suffix_alphabet,
        float_suffix_alphabet,
        max_alphabet,
        lengthof_alphabet = 256
      };

      // Generic for u16, u32 and wchar
      template<typename string_type>
      struct Char_Parser_Helper {
        static string_type str_from_ll(long long val) { __builtin_trap() /* STUB: not implemented */; }
      };

      // Specialization for char AKA UTF-8: preserve raw two-byte packing
      // of multi-character literals.
      template<>
      struct Char_Parser_Helper<std::string> {
        static std::string str_from_ll(long long val) { __builtin_trap() /* STUB: not implemented */; }
      };
    } // namespace detail

    template<typename Tracer, typename Optimizer, std::size_t Parse_Depth = 512>
    class ChaiScript_Parser final : public ChaiScript_Parser_Base {
      void *get_tracer_ptr() noexcept override { __builtin_trap() /* STUB: not implemented */; }

      std::size_t m_current_parse_depth = 0;

      struct Depth_Counter {
        static const auto max_depth = Parse_Depth;
        Depth_Counter(ChaiScript_Parser *t_parser)
            : parser(t_parser) { __builtin_trap() /* STUB: not implemented */; }

        ~Depth_Counter() noexcept { __builtin_trap() /* STUB: not implemented */; }

        ChaiScript_Parser *parser;
      };

      template<typename Array2D, typename First, typename Second>
      constexpr static void set_alphabet(Array2D &array, const First first, const Second second) noexcept { }

      constexpr static std::array<std::array<bool, detail::lengthof_alphabet>, detail::max_alphabet> build_alphabet() noexcept { return {}; }

      struct Operator_Matches {
        using SS = utility::Static_String;

        std::array<utility::Static_String, 1> m_0{{SS("?")}};
        std::array<utility::Static_String, 1> m_1{{SS("||")}};
        std::array<utility::Static_String, 1> m_2{{SS("&&")}};
        std::array<utility::Static_String, 1> m_3{{SS("|")}};
        std::array<utility::Static_String, 1> m_4{{SS("^")}};
        std::array<utility::Static_String, 1> m_5{{SS("&")}};
        std::array<utility::Static_String, 2> m_6{{SS("=="), SS("!=")}};
        std::array<utility::Static_String, 4> m_7{{SS("<"), SS("<="), SS(">"), SS(">=")}};
        std::array<utility::Static_String, 2> m_8{{SS("<<"), SS(">>")}};
        // We share precedence here but then separate them later
        std::array<utility::Static_String, 2> m_9{{SS("+"), SS("-")}};
        std::array<utility::Static_String, 3> m_10{{SS("*"), SS("/"), SS("%")}};
        std::array<utility::Static_String, 6> m_11{{SS("++"), SS("--"), SS("-"), SS("+"), SS("!"), SS("~")}};

        bool is_match(std::string_view t_str) const noexcept { __builtin_trap() /* STUB: not implemented */; }

        template<typename Predicate>
        bool any_of(const std::size_t t_group, Predicate &&predicate) const { __builtin_trap() /* STUB: not implemented */; }

        constexpr bool is_match(const std::size_t t_group, std::string_view t_str) const noexcept { return {}; }
      };

      constexpr static std::array<Operator_Precedence, 12> create_operators() noexcept { return {}; }

      constexpr static utility::Static_String m_multiline_comment_end{"*/"};
      constexpr static utility::Static_String m_multiline_comment_begin{"/*"};
      constexpr static utility::Static_String m_singleline_comment{"//"};
      constexpr static utility::Static_String m_annotation{"#"};
      constexpr static utility::Static_String m_cr_lf{"\r\n"};
      constexpr static auto m_operators = create_operators();

      std::shared_ptr<std::string> m_filename;
      std::vector<eval::AST_Node_Impl_Ptr<Tracer>> m_match_stack;

      struct Position {
        constexpr Position() = default;

        constexpr Position(const char *t_pos, const char *t_end) noexcept
            : line(1)
            , col(1)
            , m_pos(t_pos)
            , m_end(t_end)
            , m_last_col(1) { }

        static std::string_view str(const Position &t_begin, const Position &t_end) noexcept { __builtin_trap() /* STUB: not implemented */; }

        constexpr Position &operator++() noexcept { return {}; }

        constexpr Position &operator--() noexcept { return {}; }

        constexpr Position &operator+=(size_t t_distance) noexcept { return {}; }

        constexpr Position operator+(size_t t_distance) const noexcept { return {}; }

        constexpr Position &operator-=(size_t t_distance) noexcept { return {}; }

        constexpr Position operator-(size_t t_distance) const noexcept { return {}; }

        constexpr bool operator==(const Position &t_rhs) const noexcept { return {}; }

        constexpr bool operator!=(const Position &t_rhs) const noexcept { return {}; }

        [[nodiscard]] constexpr bool has_more() const noexcept { return {}; }

        [[nodiscard]] constexpr size_t remaining() const noexcept { return {}; }

        constexpr const char &operator*() const noexcept { return {}; }

        int line = -1;
        int col = -1;

      private:
        const char *m_pos = nullptr;
        const char *m_end = nullptr;
        int m_last_col = -1;
      };

      Position m_position;

      Tracer m_tracer;
      Optimizer m_optimizer;

      void validate_object_name(std::string_view name) const { __builtin_trap() /* STUB: not implemented */; }

    public:
      explicit ChaiScript_Parser(Tracer tracer = Tracer(), Optimizer optimizer = Optimizer())
          : m_tracer(std::move(tracer))
          , m_optimizer(std::move(optimizer)) { __builtin_trap() /* STUB: not implemented */; }

      Tracer &get_tracer() noexcept { __builtin_trap() /* STUB: not implemented */; }

      Optimizer &get_optimizer() noexcept { __builtin_trap() /* STUB: not implemented */; }

      ChaiScript_Parser(const ChaiScript_Parser &) = delete;
      ChaiScript_Parser &operator=(const ChaiScript_Parser &) = delete;
      ChaiScript_Parser(ChaiScript_Parser &&) = default;
      ChaiScript_Parser &operator=(ChaiScript_Parser &&) = delete;

      constexpr static auto m_alphabet = build_alphabet();
      constexpr static Operator_Matches m_operator_matches{};

      /// test a char in an m_alphabet
      [[nodiscard]] constexpr bool char_in_alphabet(char c, detail::Alphabet a) const noexcept { return {}; }

      /// Prints the parsed ast_nodes as a tree
      void debug_print(const AST_Node &t, std::string prepend = "") const override { __builtin_trap() /* STUB: not implemented */; }

      /// Helper function that collects ast_nodes from a starting position to the top of the stack into a new AST node
      template<typename NodeType>
      void build_match(size_t t_match_start, std::string t_text = "") { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a symbol group from input if it matches the parameter, without skipping initial whitespace
      inline auto Symbol_(const utility::Static_String &sym) noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Skips any multi-line or single-line comment
      bool SkipComment() { __builtin_trap() /* STUB: not implemented */; }

      /// Skips ChaiScript whitespace, which means space and tab, but not cr/lf
      /// jespada: Modified SkipWS to skip optionally CR ('\n') and/or LF+CR ("\r\n")
      /// AlekMosingiewicz: Added exception when illegal character detected
      bool SkipWS(bool skip_cr = false) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads the optional exponent (scientific notation) and suffix for a Float
      bool read_exponent_and_suffix() noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a floating point value from input, without skipping initial whitespace
      bool Float_() noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a hex value from input, without skipping initial whitespace
      bool Hex_() noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an integer suffix
      void IntSuffix_() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a binary value from input, without skipping initial whitespace
      bool Binary_() { __builtin_trap() /* STUB: not implemented */; }

      /// Parses a floating point value and returns a Boxed_Value representation of it
      static Boxed_Value buildFloat(std::string_view t_val) { __builtin_trap() /* STUB: not implemented */; }

      static Boxed_Value buildInt(const int base, std::string_view t_val, const bool prefixed) { __builtin_trap() /* STUB: not implemented */; }

      template<typename T, typename... Param>
      std::unique_ptr<eval::AST_Node_Impl<Tracer>>
      make_node(std::string_view t_match, const int t_prev_line, const int t_prev_col, Param &&...param) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a number from the input, detecting if it's an integer or floating point
      bool Num() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an identifier from input which conforms to C's identifier naming conventions, without skipping initial whitespace
      bool Id_() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) an identifier from input
      bool Id(const bool validate) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an argument from input
      bool Arg(const bool t_type_allowed = true) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a quoted string from input, without skipping initial whitespace
      bool Quoted_String_() { __builtin_trap() /* STUB: not implemented */; }

      template<typename string_type>
      struct Char_Parser {
        string_type &match;
        using char_type = string_type::value_type;
        bool is_escaped = false;
        bool is_interpolated = false;
        bool saw_interpolation_marker = false;
        bool is_octal = false;
        bool is_hex = false;
        std::size_t unicode_size = 0;
        const bool interpolation_allowed;

        string_type octal_matches;
        string_type hex_matches;

        Char_Parser(string_type &t_match, const bool t_interpolation_allowed)
            : match(t_match)
            , interpolation_allowed(t_interpolation_allowed) { __builtin_trap() /* STUB: not implemented */; }

        Char_Parser &operator=(const Char_Parser &) = delete;

        ~Char_Parser() { __builtin_trap() /* STUB: not implemented */; }

        void process_hex() { __builtin_trap() /* STUB: not implemented */; }

        void process_octal() { __builtin_trap() /* STUB: not implemented */; }

        void process_unicode() { __builtin_trap() /* STUB: not implemented */; }

        void parse(const char_type t_char, const int line, const int col, const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }
      };

      /// Reads (and potentially captures) a quoted string from input.  Translates escaped sequences.
      bool Quoted_String() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a raw string from input R"delimiter(content)delimiter", without skipping initial whitespace
      bool Raw_String_() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads and captures a raw string from input. No escape processing or interpolation.
      bool Raw_String() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a character group from input, without skipping initial whitespace
      bool Single_Quoted_String_() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) a char group from input.  Translates escaped sequences.
      bool Single_Quoted_String() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a char from input if it matches the parameter, without skipping initial whitespace
      bool Char_(const char c) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) a char from input if it matches the parameter
      bool Char(const char t_c) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a string from input if it matches the parameter, without skipping initial whitespace
      bool Keyword_(const utility::Static_String &t_s) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) a string from input if it matches the parameter
      bool Keyword(const utility::Static_String &t_s) { __builtin_trap() /* STUB: not implemented */; }

      [[nodiscard]] bool is_operator(std::string_view t_s) const noexcept { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) a symbol group from input if it matches the parameter
      bool Symbol(const utility::Static_String &t_s, const bool t_disallow_prevention = false) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an end-of-line group from input, without skipping initial whitespace
      bool Eol_(const bool t_eos = false) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads until the end of the current statement
      bool Eos() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads (and potentially captures) an end-of-line group from input
      bool Eol() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a comma-separated list of values from input. Id's only, no types allowed
      bool Id_Arg_List() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a comma-separated list of values from input, for function declarations
      bool Decl_Arg_List() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a comma-separated list of values from input
      bool Arg_List() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads possible special container values, including ranges and map_pairs
      bool Container_Arg_List() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a lambda (anonymous function) from input
      bool Lambda() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a function definition from input
      bool Def(const bool t_class_context = false, const std::string &t_class_name = "") { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a function definition from input
      bool Try() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an if/else if/else block from input
      bool If() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a class block from input
      bool Namespace_Block() { __builtin_trap() /* STUB: not implemented */; }

      bool Class(const bool t_class_allowed) { __builtin_trap() /* STUB: not implemented */; }

      bool Using(const bool t_class_allowed) { __builtin_trap() /* STUB: not implemented */; }

      bool Enum(const bool t_allowed) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a while block from input
      bool While() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads the ranged `for` conditions from input
      bool Range_Expression() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads the C-style `for` conditions from input
      bool For_Guards() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a for block from input
      bool For() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a case block from input
      bool Case() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a switch statement from input
      bool Switch() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a curly-brace C-style class block from input
      bool Class_Block(const std::string &t_class_name) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a curly-brace C-style block from input
      bool Block() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a return statement from input
      bool Return() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a break statement from input
      bool Break() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a continue statement from input
      bool Continue() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a dot expression(member access), then proceeds to check if it's a function or array call
      bool Dot_Fun_Array() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a variable declaration from input
      bool Var_Decl(const bool t_class_context = false, const std::string &t_class_name = "") { __builtin_trap() /* STUB: not implemented */; }

      /// Reads an expression surrounded by parentheses from input
      bool Paren_Expression() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads, and identifies, a short-form container initialization from input
      bool Inline_Container() { __builtin_trap() /* STUB: not implemented */; }

      /// Parses a variable specified with a & aka reference
      bool Reference() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a unary prefixed expression from input
      bool Prefix() { __builtin_trap() /* STUB: not implemented */; }

      /// Parses any of a group of 'value' style ast_node groups from input
      bool Value() { __builtin_trap() /* STUB: not implemented */; }

      bool Operator_Helper(const size_t t_precedence, std::string &oper) { __builtin_trap() /* STUB: not implemented */; }

      bool Operator(const size_t t_precedence = 0) { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a pair of values used to create a map initialization from input
      bool Map_Pair() { __builtin_trap() /* STUB: not implemented */; }

      /// Reads a pair of values used to create a range initialization from input
      bool Value_Range() { __builtin_trap() /* STUB: not implemented */; }

      /// Parses a string of binary equation operators
      bool Equation() { __builtin_trap() /* STUB: not implemented */; }

      /// Parses statements allowed inside of a class block
      bool Class_Statements(const std::string &t_class_name) { __builtin_trap() /* STUB: not implemented */; }

      /// Top level parser, starts parsing of all known parses
      bool Statements(const bool t_class_allowed = false) { __builtin_trap() /* STUB: not implemented */; }

      AST_NodePtr parse(const std::string &t_input, const std::string &t_fname) override { __builtin_trap() /* STUB: not implemented */; }

      eval::AST_Node_Impl_Ptr<Tracer> parse_instr_eval(const std::string &t_input) { __builtin_trap() /* STUB: not implemented */; }

      /// Parses the given input string, tagging parsed ast_nodes with the given m_filename.
      AST_NodePtr parse_internal(const std::string &t_input, std::string t_fname) { __builtin_trap() /* STUB: not implemented */; }
    };
  } // namespace parser
} // namespace chaiscript

#if defined(CHAISCRIPT_MSVC) && defined(CHAISCRIPT_PUSHED_MIN_MAX)
#undef CHAISCRIPT_PUSHED_MIN_MAX
#pragma pop_macro("min")
#pragma pop_macro("max")
#endif

#endif /* CHAISCRIPT_PARSER_HPP_ */
