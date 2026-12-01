// rea decompile_all
// name: FUN_002a2d0c
// address: 0x2a2d0c
// body: available
// range: 0x2a2d0c-0x2a2e9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a2e1a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a2d0c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                 int *param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  piVar2 = (int *)*param_5;
  if (piVar2 != param_3) {
    (**(code **)(*piVar2 + 0x5c))(piVar2);
    return;
  }
  piVar2 = (int *)*param_4;
  local_d0 = 0x42ff0000;
  local_98 = 0x42ff0000;
  local_a8 = &local_c8;
  local_9c = 0;
  local_a0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_ac = 0;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  local_70 = &local_90;
  local_a4 = &local_a0;
  local_6c = &local_68;
  if (piVar2 == &DAT_004e68b8) {
    dVar5 = *(double *)(param_4 + 0x2c);
    FUN_0012aa90(&local_d0,param_4 + 2);
    uVar4 = 3;
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_0029f180(param_4);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_4,&local_d0,0xffffffff);
      uVar4 = 2;
      uVar3 = 0;
      dVar5 = 1.0;
    }
    else {
      dVar5 = *(double *)(param_4 + 0x2c);
      FUN_0012aa90(&local_d0,param_4 + 2);
      uVar4 = 2;
      uVar3 = 0;
    }
  }
  piVar2 = (int *)*param_5;
  if (piVar2 == &DAT_004e68b8) {
    dVar5 = dVar5 * *(double *)(param_5 + 0x2c);
    FUN_0012aa90(&local_98,param_5 + 2);
  }
  else {
    iVar1 = FUN_0029f180(param_5);
    uVar4 = uVar3;
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_5,&local_98,0xffffffff);
    }
    else {
      dVar5 = dVar5 * *(double *)(param_5 + 0x2c);
      FUN_0012aa90(&local_98,param_5 + 2);
    }
  }
  local_34 = &local_30;
  local_60 = 0x42ff0000;
  local_38 = &local_58;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  FUN_002a2c48(SUB84(dVar5,0),param_2,0,param_6,uVar4,&local_d0,&local_98);
  FUN_00050150(&local_60);
  FUN_00050150(&local_98);
  FUN_00050150(&local_d0);
  return;
}

