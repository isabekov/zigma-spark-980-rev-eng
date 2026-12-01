// rea decompile_all
// name: FUN_002a2ec0
// address: 0x2a2ec0
// body: available
// range: 0x2a184c-0x2a19cb inclusive
// range: 0x2a2ec0-0x2a3059 inclusive
// range: 0x3c8da8-0x3c8db1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a2fe6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a2ec0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  double in_d0;
  undefined4 uVar5;
  undefined4 extraout_s12;
  undefined4 uVar6;
  undefined8 uVar7;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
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
  
  puVar2 = (undefined4 *)*param_2;
  piVar4 = (int *)*param_3;
  if (puVar2 == &DAT_004e68b4) {
    if (piVar4 == &DAT_004e68b4) goto LAB_002a2ef0;
    uVar6 = (undefined4)*(undefined8 *)(param_3 + 0x2c);
    in_d0 = (double)((ulonglong)in_d0 & 0xffffffff00000000);
  }
  else {
    in_d0 = *(double *)(param_2 + 0x2c);
    if (piVar4 == &DAT_004e68b4) {
      if (puVar2 != &DAT_004e68a4) goto LAB_002a2ef0;
      uVar6 = 0;
      uVar5 = 0;
      if (param_2[0x22] != 0) goto LAB_002a2f86;
LAB_002a2fca:
      uVar1 = param_2[1];
      uVar3 = 0;
LAB_002a2fd2:
      FUN_002a2c48(SUB84(in_d0,0),(int)((ulonglong)in_d0 >> 0x20),uVar6,param_4,
                   uVar1 & 0xfffffffb | uVar3,param_2 + 2,param_2 + 0x10);
      return;
    }
    uVar6 = (undefined4)*(undefined8 *)(param_3 + 0x2c);
    if (puVar2 == &DAT_004e68a4) {
      uVar5 = uVar6;
      if (param_2[0x22] != 0) {
LAB_002a2f86:
        uVar6 = uVar5;
        if (*(double *)(param_2 + 0x2e) != 0.0) goto LAB_002a2ee8;
        if (piVar4 == &DAT_004e68b4) goto LAB_002a2fca;
      }
      if (piVar4 == &DAT_004e68a8) {
        if (((((param_3[0x14] != 0) && (*(double *)(param_3 + 0x2e) != 0.0)) ||
             (*(double *)(param_3 + 0x30) != 0.0)) ||
            ((*(double *)(param_3 + 0x32) != 0.0 || (*(double *)(param_3 + 0x34) != 0.0)))) ||
           (*(double *)(param_3 + 0x36) != 0.0)) goto LAB_002a2ef0;
        goto LAB_002a2fca;
      }
      if (piVar4 == &DAT_004e68b8) {
        uVar1 = param_2[1];
        uVar3 = 4;
        goto LAB_002a2fd2;
      }
    }
  }
LAB_002a2ee8:
  if ((piVar4 == &DAT_004e68a4) && ((param_3[0x22] == 0 || (*(double *)(param_3 + 0x2e) == 0.0)))) {
    if (puVar2 == &DAT_004e68b4) {
      uVar1 = param_3[1];
      uVar3 = 0;
    }
    else {
      uVar7 = FUN_0029f180(param_2);
      puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      uVar1 = (uint)uVar7;
      if (puVar2 == &DAT_004e68b8) {
        uVar1 = uVar1 | 1;
      }
      if ((uVar1 & 0xff) == 0) goto LAB_002a2ef0;
      uVar1 = param_3[1];
      uVar6 = extraout_s12;
      if (puVar2 == &DAT_004e68b8) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
      }
    }
    FUN_002a2c48(uVar6,(int)((ulonglong)in_d0 >> 0x20),SUB84(in_d0,0),param_4,
                 uVar3 | uVar1 & 0xfffffffb,param_3 + 2,param_3 + 0x10);
    return;
  }
LAB_002a2ef0:
  if (param_1 != piVar4) {
                    /* WARNING: Could not recover jumptable at 0x002a2f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x34))(piVar4,param_2);
    return;
  }
  piVar4 = (int *)*param_3;
  if (piVar4 != param_1) {
    (**(code **)(*piVar4 + 0x34))(piVar4);
    return;
  }
  memset(&local_b8,0,0x20);
  piVar4 = (int *)*param_2;
  local_98 = 0x42ff0000;
  local_6c = &local_68;
  local_60 = 0x42ff0000;
  local_70 = &local_90;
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
  local_38 = &local_58;
  local_34 = &local_30;
  if ((piVar4 == &DAT_004e68a8) && ((param_2[0x14] == 0 || (*(double *)(param_2 + 0x2e) == 0.0)))) {
    FUN_0012aa90(&local_98,param_2 + 2);
    local_b8 = *(double *)(param_2 + 0x30);
    local_b0 = *(double *)(param_2 + 0x32);
    uVar6 = (undefined4)*(undefined8 *)(param_2 + 0x2c);
    local_a8 = *(double *)(param_2 + 0x34);
    local_a0 = *(double *)(param_2 + 0x36);
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,param_2,&local_98,0xffffffff);
    uVar6 = 0;
  }
  piVar4 = (int *)*param_3;
  if ((piVar4 == &DAT_004e68a8) && ((param_3[0x14] == 0 || (*(double *)(param_3 + 0x2e) == 0.0)))) {
    FUN_0012aa90(&local_60,param_3 + 2);
    in_d0 = *(double *)(param_3 + 0x36);
    local_a0 = local_a0 + in_d0;
    local_b8 = local_b8 + *(double *)(param_3 + 0x30);
    local_b0 = local_b0 + *(double *)(param_3 + 0x32);
    local_a8 = local_a8 + *(double *)(param_3 + 0x34);
    uVar5 = (undefined4)*(undefined8 *)(param_3 + 0x2c);
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,param_3,&local_60,0xffffffff);
    uVar5 = 0;
  }
  FUN_002a1778(uVar6,(int)((ulonglong)in_d0 >> 0x20),uVar5,param_4,&local_98,&local_60,&local_b8);
  FUN_00050150(&local_60);
  FUN_00050150(&local_98);
  return;
}

