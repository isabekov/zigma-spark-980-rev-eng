// rea decompile_all
// name: FUN_001fe2c0
// address: 0x1fe2c0
// body: available
// range: 0x1fe2c0-0x1fe40d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fe378) */
/* WARNING: Removing unreachable block (ram,0x001fe35c) */
/* WARNING: Removing unreachable block (ram,0x001fe368) */

undefined4 * FUN_001fe2c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  ostream *poVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_28;
  int *local_24;
  
  iVar2 = FUN_0025a4b0(*param_2,0xffffffff);
  if (iVar2 != 5) {
    FUN_002524a8(&local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x74);
    poVar4 = (ostream *)FUN_0024ffcc(&local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: lua_istable(L, -1) ",0x21);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Topmost item on Lua stack is not a table!",0x29);
    goto LAB_001fe3dc;
  }
  local_24 = (int *)param_2[3];
  local_28 = param_2[2];
  if (local_24 != (int *)0x0) {
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  pvVar3 = operator_new(0x38);
  FUN_001fd750(pvVar3,*param_2,param_3,&local_28);
  piVar5 = local_24;
  *param_1 = pvVar3;
  if (local_24 != (int *)0x0) {
    piVar6 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  iVar2 = FUN_0025a4b0(*param_2,0xffffffff);
  if (iVar2 == 5) {
    return param_1;
  }
  do {
    FUN_002524a8(&local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x74);
    poVar4 = (ostream *)FUN_0024ffcc(&local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: lua_istable(L, -1) ",0x21);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Topmost item on Lua stack is not a table!",0x29);
LAB_001fe3dc:
    FUN_002524ee(&local_28);
  } while( true );
}

