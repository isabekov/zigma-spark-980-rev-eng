// rea decompile_all
// name: FUN_001fd8d4
// address: 0x1fd8d4
// body: available
// range: 0x1fd8d4-0x1fdb6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fda78) */
/* WARNING: Removing unreachable block (ram,0x001fda82) */
/* WARNING: Removing unreachable block (ram,0x001fda90) */
/* WARNING: Removing unreachable block (ram,0x001fda5c) */
/* WARNING: Removing unreachable block (ram,0x001fda68) */

int * FUN_001fd8d4(int *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ostream *poVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  iVar2 = FUN_00266164();
  iVar7 = *param_4;
  *param_1 = iVar2;
  param_1[1] = -1;
  param_1[3] = 0;
  param_1[2] = iVar7;
  if (iVar7 != 0) {
    piVar3 = operator_new(0x10);
    piVar3[1] = 1;
    piVar3[2] = 1;
    iVar2 = *param_4;
    *param_4 = 0;
    piVar9 = (int *)param_1[3];
    piVar3[3] = iVar2;
    *piVar3 = (int)&DAT_00464908;
    if (piVar3 != piVar9) {
      piVar9 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
      DataMemoryBarrier(0x1b);
      piVar9 = (int *)param_1[3];
      if (piVar9 != (int *)0x0) {
        piVar8 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar9 + 8))(piVar9);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar9 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar9 + 0xc))(piVar9);
          }
        }
      }
      param_1[3] = (int)piVar3;
      piVar9 = piVar3;
    }
    piVar3 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar9 + 8))(piVar9);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar9 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar9 + 0xc))(piVar9);
      }
    }
  }
  iVar2 = *param_1;
  param_1[4] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[8] = (int)(param_1 + 6);
  param_1[9] = (int)(param_1 + 6);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (iVar2 == 0) goto LAB_001fdb42;
  FUN_0025a8a4(iVar2,&DAT_003e67bc);
  FUN_0025a9a0(iVar2,param_1);
  FUN_0025ac38(iVar2,0xfff0b9d8);
  FUN_00266200(*param_1);
  FUN_0025a92c(*param_1,&LAB_001fd288_1,0);
  FUN_0025ac18(*param_1,"choose");
  FUN_0025a92c(*param_1,FUN_001fe5e0 + 1,0);
  FUN_0025ac18(*param_1,"include");
  FUN_0025a92c(*param_1,FUN_001fd3d0 + 1,0);
  FUN_0025ac18(*param_1,"read");
  iVar2 = *param_1;
  uVar4 = FUN_00265ab4(iVar2,*param_2);
  FUN_001fd350(iVar2,uVar4);
  iVar2 = *param_1;
  uVar4 = FUN_0025af80(iVar2,0,1,0,0,0);
  FUN_001fd350(iVar2,uVar4);
  iVar2 = FUN_0025a4b0(*param_1,0xffffffff);
  if (iVar2 == 5) {
    return param_1;
  }
  puVar6 = auStack_28;
  FUN_002524a8(puVar6,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,0x74);
  poVar5 = (ostream *)FUN_0024ffcc(puVar6);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar5,"Check failed: lua_istable(L, -1) ",0x21);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar5,"Topmost item on Lua stack is not a table!",0x29);
  do {
    FUN_002524ee(puVar6);
LAB_001fdb42:
    puVar6 = operator_new(0x18);
    FUN_0001be5c(puVar6,"\'L_\' Must be non NULL");
    local_34 = puVar6;
    FUN_002524ca(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0xa7,&local_34);
    FUN_002524ee(auStack_30);
  } while( true );
}

