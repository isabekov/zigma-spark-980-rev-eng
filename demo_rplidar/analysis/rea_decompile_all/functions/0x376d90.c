// rea decompile_all
// name: FUN_00376d90
// address: 0x376d90
// body: available
// range: 0x376d90-0x3770d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00376d90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_stack_0000002c;
  char in_stack_00000040;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = in_stack_00000040;
  piVar7 = param_1 + 0x11;
  piVar8 = param_1 + 0x12;
  (**(code **)(*param_1 + 0x3c))(param_1,&param_9);
  FUN_002d389c(piVar7);
  FUN_002d389c(piVar8);
  if ((cVar1 == '\0') || (piVar2 = (int *)param_1[2], piVar2 == (int *)0x0)) {
    pcVar6 = *(code **)(*param_1 + 8);
    if (pcVar6 == FUN_00371bc8 + 1) {
      if (param_1[0x10] != 0) {
        local_3c = 0x3fffffff;
        local_40 = 0;
        (**(code **)(*param_1 + 0x34))(param_1,0,0x3fffffff);
        FUN_002defc4(param_1[0x10] + 0x2c);
      }
      if ((int *)param_1[2] != (int *)0x0) {
        (**(code **)(*(int *)param_1[2] + 4))();
      }
      param_1[0x10] = 0;
      param_1[2] = 0;
      FUN_002d389c(piVar7);
      FUN_002d389c(piVar8);
      FUN_002d389c(param_1 + 0x14);
      FUN_002d389c(param_1 + 0x15);
      FUN_002d389c(param_1 + 0x16);
      FUN_002d389c(param_1 + 0x17);
      FUN_002d389c(param_1 + 0x18);
      FUN_002d389c(param_1 + 0x19);
      *(undefined1 *)(param_1 + 0x1a) = 0;
    }
    else {
      (*pcVar6)(param_1);
    }
    pvVar4 = operator_new(0xac);
    FUN_0038706c(pvVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&param_9,1,1);
    param_1[2] = (int)pvVar4;
    iVar9 = FUN_0037d3c0(pvVar4);
    if (iVar9 != 2) {
      FUN_002c04d0(0xffffff2b,s_CvBoost__train_0047477c,
                   "Boosted trees can only be used for 2-class classification.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                   ,0x417);
      return 0;
    }
    uVar5 = FUN_002d9e18(0);
    iVar9 = FUN_002c04cc();
    if (iVar9 < 0) {
      FUN_002c04d0(0xffffffff,s_CvBoost__train_0047477c,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                   ,0x418);
      return 0;
    }
    iVar9 = FUN_002da9b8(0,0x38,4,uVar5);
    param_1[0x10] = iVar9;
  }
  else {
    (**(code **)(*piVar2 + 8))
              (piVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&param_9,1,1,1);
  }
  if (in_stack_0000002c - 2U < 2) {
    (**(code **)(*(int *)param_1[2] + 0xc))();
  }
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_0037449c_1) {
    local_38 = 0;
    local_34 = 0x3ff00000;
    uStack_30 = 0;
    uStack_2c = 0x3ff00000;
    FUN_00372ed0(param_1,0,&local_38);
  }
  else {
    (**(code **)(*param_1 + 0x40))(param_1,0);
  }
  if (param_1[0xc] < 1) {
LAB_00376fba:
    iVar9 = *(int *)(param_1[0x10] + 0x18);
  }
  else {
    iVar9 = 0;
    do {
      piVar2 = operator_new(0x1c);
      FUN_00372e40();
      local_44 = piVar2;
      iVar3 = FUN_00376d50(piVar2,param_1[2],param_1[0x17],param_1);
      piVar2 = local_44;
      if (iVar3 == 0) {
        if (local_44 != (int *)0x0) {
          if (*(code **)(*local_44 + 4) == FUN_00376c9c + 1) {
            FUN_00376c74();
            operator_delete(piVar2,0x1c);
          }
          else {
            (**(code **)(*local_44 + 4))(local_44);
          }
        }
        goto LAB_00376fba;
      }
      FUN_002de74c(param_1[0x10],&local_44);
      if (*(code **)(*param_1 + 0x40) == (code *)&LAB_0037449c_1) {
        local_38 = 0;
        local_34 = 0x3ff00000;
        uStack_30 = 0;
        uStack_2c = 0x3ff00000;
        FUN_00372ed0(param_1,local_44,&local_38);
      }
      else {
        (**(code **)(*param_1 + 0x40))(param_1,local_44);
      }
      (**(code **)(*param_1 + 0x44))(param_1);
      iVar3 = FUN_00298200(param_1[0x17]);
    } while ((iVar3 != 0) && (iVar9 = iVar9 + 1, iVar9 < param_1[0xc]));
    iVar9 = *(int *)(param_1[0x10] + 0x18);
  }
  if (0 < iVar9) {
    (**(code **)(*param_1 + 0x38))(param_1);
    piVar7 = (int *)param_1[2];
    *(undefined1 *)((int)piVar7 + 0x22) = 1;
    (**(code **)(*piVar7 + 0x54))(piVar7);
    return 1;
  }
  pcVar6 = *(code **)(*param_1 + 8);
  if (pcVar6 != FUN_00371bc8 + 1) {
    (*pcVar6)(param_1);
    return 0;
  }
  local_34 = 0x3fffffff;
  local_38 = 0;
  (**(code **)(*param_1 + 0x34))(param_1,0,0x3fffffff);
  FUN_002defc4(param_1[0x10] + 0x2c);
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  param_1[0x10] = 0;
  param_1[2] = 0;
  FUN_002d389c(piVar7);
  FUN_002d389c(piVar8);
  FUN_002d389c(param_1 + 0x14);
  FUN_002d389c(param_1 + 0x15);
  FUN_002d389c(param_1 + 0x16);
  FUN_002d389c(param_1 + 0x17);
  FUN_002d389c(param_1 + 0x18);
  FUN_002d389c(param_1 + 0x19);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return 0;
}

