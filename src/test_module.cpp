
#include <chaiscript/chaiscript_basic.hpp>
#include <chaiscript/dispatchkit/bootstrap.hpp>
#include <string>

class TestBaseType {
public:
  TestBaseType() noexcept
      : val(10)
      , const_val(15)
      , mdarray{} { __builtin_trap() /* STUB: not implemented */; }
  TestBaseType(int) noexcept
      : val(10)
      , const_val(15)
      , mdarray{} { __builtin_trap() /* STUB: not implemented */; }
  TestBaseType(int *) noexcept
      : val(10)
      , const_val(15)
      , mdarray{} { __builtin_trap() /* STUB: not implemented */; }

  TestBaseType(const TestBaseType &other) noexcept
      : val(other.val)
      , const_val(other.const_val)
      , const_val_ptr(&const_val)
      , func_member(other.func_member) { __builtin_trap() /* STUB: not implemented */; }

  TestBaseType(TestBaseType &&other) noexcept
      : val(other.val)
      , const_val(other.const_val)
      , const_val_ptr(&const_val)
      , func_member(std::move(other.func_member)) { __builtin_trap() /* STUB: not implemented */; }

  TestBaseType &operator=(TestBaseType &&) = delete;
  TestBaseType &operator=(const TestBaseType &) = delete;

  virtual ~TestBaseType() = default;
  virtual int func() { __builtin_trap() /* STUB: not implemented */; }

  int base_only_func() { __builtin_trap() /* STUB: not implemented */; }

  const TestBaseType &constMe() const { __builtin_trap() /* STUB: not implemented */; }

  int val;
  const int const_val;
  const int *const_val_ptr = &const_val;

  const int *get_const_val_ptr() { __builtin_trap() /* STUB: not implemented */; }

  int mdarray[2][3][5];
  std::function<int(int)> func_member;

  void set_string_val(std::string &t_str) { __builtin_trap() /* STUB: not implemented */; }
};

class Type2 {
public:
  Type2(TestBaseType t_bt) noexcept
      : m_bt(std::move(t_bt))
      , m_str("Hello World") { __builtin_trap() /* STUB: not implemented */; }

  int get_val() const { __builtin_trap() /* STUB: not implemented */; }

  const char *get_str() const { __builtin_trap() /* STUB: not implemented */; }

private:
  TestBaseType m_bt;
  std::string m_str;
};

enum TestEnum {
  TestValue1 = 1
};

int to_int(TestEnum t) { __builtin_trap() /* STUB: not implemented */; }

class TestDerivedType : public TestBaseType {
public:
  int func() override { __builtin_trap() /* STUB: not implemented */; }
  int derived_only_func() { __builtin_trap() /* STUB: not implemented */; }
};

class TestMoreDerivedType : public TestDerivedType {
public:
};

std::shared_ptr<TestBaseType> derived_type_factory() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<TestBaseType> more_derived_type_factory() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<TestBaseType> null_factory() { __builtin_trap() /* STUB: not implemented */; }

void update_shared_ptr(std::shared_ptr<TestBaseType> &ptr) { __builtin_trap() /* STUB: not implemented */; }

void nullify_shared_ptr(std::shared_ptr<TestBaseType> &ptr) { __builtin_trap() /* STUB: not implemented */; }

std::string hello_world() { __builtin_trap() /* STUB: not implemented */; }

static int global_i = 1;

int *get_new_int() { __builtin_trap() /* STUB: not implemented */; }

// MSVC doesn't like that we are using C++ return types from our C declared module
// but this is the best way to do it for cross platform compatibility
#ifdef CHAISCRIPT_MSVC
#pragma warning(push)
#pragma warning(disable : 4190)
#endif

#ifdef __llvm__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
#endif

CHAISCRIPT_MODULE_EXPORT chaiscript::ModulePtr create_chaiscript_module_test_module() { __builtin_trap() /* STUB: not implemented */; }

#ifdef __llvm__
#pragma clang diagnostic pop
#endif

#ifdef CHAISCRIPT_MSVC
#pragma warning(pop)
#endif
