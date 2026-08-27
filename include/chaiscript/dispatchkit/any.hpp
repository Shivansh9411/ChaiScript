#include <stdexcept>
#include <cstdlib>
// This file is distributed under the BSD License.
// See "license.txt" for details.
// Copyright 2009-2012, Jonathan Turner (jonathan@emptycrate.com)
// and Jason Turner (jason@emptycrate.com)
// http://www.chaiscript.com

#ifndef CHAISCRIPT_ANY_HPP_
#define CHAISCRIPT_ANY_HPP_

#include <utility>

namespace chaiscript {
  namespace detail {
    namespace exception {
      /// \brief Thrown in the event that an Any cannot be cast to the desired type
      ///
      /// It is used internally during function dispatch.
      ///
      /// \sa chaiscript::detail::Any
      class bad_any_cast : public std::bad_cast {
      public:
        /// \brief Description of what error occurred
        const char *what() const noexcept override {
    __builtin_trap() /* STUB: not implemented */;
}
      };
    } // namespace exception

    class Any {
    private:
      struct Data {
        constexpr explicit Data(const std::type_info &t_type) noexcept
            : m_type(t_type) {
    
}

        Data &operator=(const Data &) = delete;

        virtual ~Data() noexcept = default;

        virtual void *data() noexcept = 0;

        const std::type_info &type() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

        virtual std::unique_ptr<Data> clone() const = 0;
        const std::type_info &m_type;
      };

      template<typename T>
      struct Data_Impl : Data {
        explicit Data_Impl(T t_type)
            : Data(typeid(T))
            , m_data(std::move(t_type)) {
    __builtin_trap() /* STUB: not implemented */;
}

        void *data() noexcept override {
    __builtin_trap() /* STUB: not implemented */;
}

        std::unique_ptr<Data> clone() const override {
    __builtin_trap() /* STUB: not implemented */;
}

        Data_Impl &operator=(const Data_Impl &) = delete;

        T m_data;
      };

      std::unique_ptr<Data> m_data;

    public:
      // construct/copy/destruct
      constexpr Any() noexcept = default;
      Any(Any &&) noexcept = default;
      Any &operator=(Any &&t_any) = default;

      Any(const Any &t_any)
          : m_data(t_any.empty() ? nullptr : t_any.m_data->clone()) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename ValueType, typename = std::enable_if_t<!std::is_same_v<Any, std::decay_t<ValueType>>>>
      explicit Any(ValueType &&t_value)
          : m_data(std::make_unique<Data_Impl<std::decay_t<ValueType>>>(std::forward<ValueType>(t_value))) {
    __builtin_trap() /* STUB: not implemented */;
}

      Any &operator=(const Any &t_any) {
    __builtin_trap() /* STUB: not implemented */;
}

      template<typename ToType>
      ToType &cast() const {
    __builtin_trap() /* STUB: not implemented */;
}

      // modifiers
      Any &swap(Any &t_other) {
    __builtin_trap() /* STUB: not implemented */;
}

      // queries
      bool empty() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

      const std::type_info &type() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}
    };

  } // namespace detail
} // namespace chaiscript

#endif
