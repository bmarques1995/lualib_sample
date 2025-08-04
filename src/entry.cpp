#include <lua5.4.8/lua.hpp>

extern "C" {

	int helloworld(lua_State* L) {
		lua_pushstring(L, "hello world");
		return 1;
	}

	static const struct luaL_Reg functions[] = {
		{"helloworld", helloworld},
		{NULL, NULL}
	};

	__declspec(dllexport) int luaopen_lua_sample(lua_State* L) {
		luaL_newlib(L, functions);
		return 1;
	}
}
