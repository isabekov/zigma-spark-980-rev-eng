// rea decompile_all
// name: FUN_002a1ca4
// address: 0x2a1ca4
// body: available
// range: 0x2a1ca4-0x2a1e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1ca4(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  double in_d0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar3 = (int *)*param_3;
  if (piVar3 != param_1) {
    (**(code **)(*piVar3 + 0x44))(piVar3);
    return;
  }
  piVar4 = (int *)*param_2;
  local_90 = 0x42ff0000;
  local_58 = 0x42ff0000;
  local_68 = &local_88;
  local_5c = 0;
  local_64 = &local_60;
  local_60 = 0;
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  local_7c = 0;
  local_6c = 0;
  local_24 = 0;
  local_28 = 0;
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0;
  local_30 = &local_50;
  local_2c = &local_28;
  if (((piVar4 == &DAT_004e689c) && (param_2[1] == 0x2f)) &&
     ((param_2[0x14] == 0 || (*(double *)(param_2 + 0x2e) == 0.0)))) {
    iVar1 = FUN_0029f180(param_3);
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,param_3,&local_58,0xffffffff);
    }
    else {
      in_d0 = in_d0 * *(double *)(param_3 + 0x2c);
      FUN_0012aa90(&local_58,param_3 + 2);
    }
    FUN_002a1b88(SUB84(in_d0 / *(double *)(param_2 + 0x2c),0),param_4,0x2f,&local_58,param_2 + 2);
  }
  else {
    iVar1 = FUN_0029f180(param_2);
    if (iVar1 == 0) {
      (**(code **)(*piVar4 + 0xc))(piVar4,param_2,&local_90,0xffffffff);
    }
    else {
      FUN_0012aa90(&local_90,param_2 + 2);
      in_d0 = in_d0 * *(double *)(param_2 + 0x2c);
    }
    iVar1 = FUN_0029f180(param_3);
    if (iVar1 == 0) {
      piVar3 = (int *)*param_3;
      if (((piVar3 == &DAT_004e689c) && (param_3[1] == 0x2f)) &&
         ((param_3[0x14] == 0 || (*(double *)(param_3 + 0x2e) == 0.0)))) {
        FUN_0012aa90(&local_58,param_3 + 2);
        uVar2 = 0x2f;
        in_d0 = in_d0 / *(double *)(param_3 + 0x2c);
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3,param_3,&local_58,0xffffffff);
        uVar2 = 0x2a;
      }
    }
    else {
      FUN_0012aa90(&local_58,param_3 + 2);
      uVar2 = 0x2a;
      in_d0 = in_d0 * *(double *)(param_3 + 0x2c);
    }
    FUN_002a1b88(SUB84(in_d0,0),param_4,uVar2,&local_90,&local_58);
  }
  FUN_00050150(&local_58);
  FUN_00050150(&local_90);
  return;
}

