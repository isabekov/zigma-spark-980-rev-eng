// rea decompile_all
// name: FUN_001fd750
// address: 0x1fd750
// body: available
// range: 0x1fd750-0x1fd881 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001fd750(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_00261258(param_2);
  iVar4 = param_4[1];
  param_1[4] = param_3;
  iVar5 = *param_4;
  *param_1 = iVar1;
  param_1[3] = iVar4;
  param_1[2] = iVar5;
  param_1[6] = 0;
  param_4[1] = 0;
  param_1[7] = 0;
  *param_4 = 0;
  param_1[8] = (int)(param_1 + 6);
  param_1[9] = (int)(param_1 + 6);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (iVar1 == 0) {
    puVar3 = operator_new(0x18);
    FUN_0001be5c(puVar3,"\'L_\' Must be non NULL");
    local_3c = puVar3;
    FUN_002524ca(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0xbb,&local_3c);
    FUN_002524ee(auStack_28);
  }
  else {
    iVar1 = FUN_0025a4b0(param_2,0xffffffff);
    if (iVar1 == 8) {
      iVar1 = FUN_002657a8(param_2,0xfff0b9d8);
      param_1[1] = iVar1;
      iVar1 = FUN_0025a4b0(param_2,0xffffffff);
      if (iVar1 != 5) goto LAB_001fd7fa;
      FUN_0025a340(param_2,*param_1,1);
      iVar1 = FUN_0025a4b0(*param_1,0xffffffff);
      if (iVar1 == 5) {
        return param_1;
      }
      puVar3 = auStack_20;
      FUN_002524a8(puVar3,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x74);
      poVar2 = (ostream *)FUN_0024ffcc(puVar3);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: lua_istable(L, -1) ",0x21);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Topmost item on Lua stack is not a table!",0x29);
    }
    else {
      puVar3 = auStack_38;
      FUN_002524a8(puVar3,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0xbe);
      poVar2 = (ostream *)FUN_0024ffcc(puVar3);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: lua_isthread(L, -1) ",0x22);
    }
  }
  do {
    FUN_002524ee(puVar3);
LAB_001fd7fa:
    puVar3 = auStack_30;
    FUN_002524a8(puVar3,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0xc1);
    poVar2 = (ostream *)FUN_0024ffcc(puVar3);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: lua_istable(L, -1) ",0x21);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Topmost item on Lua stack is not a table!",0x29);
  } while( true );
}

