// rea decompile_all
// name: FUN_002a3080
// address: 0x2a3080
// body: available
// range: 0x2a19e4-0x2a1b69 inclusive
// range: 0x2a3080-0x2a3219 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a31a6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a3080(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  double in_d0;
  undefined4 uVar5;
  double dVar6;
  double extraout_d6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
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
  int **local_2c;
  int *local_28;
  undefined4 local_24;
  
  puVar2 = (undefined4 *)*param_2;
  piVar4 = (int *)*param_3;
  if (puVar2 == &DAT_004e68b4) {
    if (piVar4 == &DAT_004e68b4) goto LAB_002a30b0;
    dVar6 = *(double *)(param_3 + 0x2c);
    in_d0 = (double)((ulonglong)in_d0 & 0xffffffff00000000);
  }
  else {
    in_d0 = *(double *)(param_2 + 0x2c);
    if (piVar4 == &DAT_004e68b4) {
      if (puVar2 != &DAT_004e68a4) goto LAB_002a30b0;
      dVar6 = 1.0;
      if (param_2[0x22] != 0) goto LAB_002a3146;
LAB_002a318a:
      uVar1 = param_2[1];
      uVar3 = 0;
LAB_002a3192:
      local_28 = param_3 + 2;
      FUN_002a2c48(SUB84(in_d0,0),(int)((ulonglong)in_d0 >> 0x20),SUB84(-dVar6,0),param_4,
                   uVar1 & 0xfffffffb | uVar3,param_2 + 2,param_2 + 0x10);
      return;
    }
    dVar6 = *(double *)(param_3 + 0x2c);
    if (puVar2 == &DAT_004e68a4) {
      if (param_2[0x22] != 0) {
LAB_002a3146:
        if (*(double *)(param_2 + 0x2e) != 0.0) goto LAB_002a30a8;
        if (piVar4 == &DAT_004e68b4) goto LAB_002a318a;
      }
      if (piVar4 == &DAT_004e68a8) {
        if (((((param_3[0x14] != 0) && (*(double *)(param_3 + 0x2e) != 0.0)) ||
             (*(double *)(param_3 + 0x30) != 0.0)) ||
            ((*(double *)(param_3 + 0x32) != 0.0 || (*(double *)(param_3 + 0x34) != 0.0)))) ||
           (*(double *)(param_3 + 0x36) != 0.0)) goto LAB_002a30b0;
        goto LAB_002a318a;
      }
      if (piVar4 == &DAT_004e68b8) {
        uVar1 = param_2[1];
        uVar3 = 4;
        goto LAB_002a3192;
      }
    }
  }
LAB_002a30a8:
  if ((piVar4 == &DAT_004e68a4) && ((param_3[0x22] == 0 || (*(double *)(param_3 + 0x2e) == 0.0)))) {
    if (puVar2 == &DAT_004e68b4) {
      uVar1 = param_3[1];
      uVar3 = 0;
    }
    else {
      uVar8 = FUN_0029f180(param_2);
      puVar2 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
      uVar1 = (uint)uVar8;
      if (puVar2 == &DAT_004e68b8) {
        uVar1 = uVar1 | 1;
      }
      if ((uVar1 & 0xff) == 0) goto LAB_002a30b0;
      uVar1 = param_3[1];
      dVar6 = extraout_d6;
      if (puVar2 == &DAT_004e68b8) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
      }
    }
    local_28 = param_2 + 2;
    FUN_002a2c48(SUB84(-dVar6,0),(int)((ulonglong)-dVar6 >> 0x20),SUB84(in_d0,0),param_4,
                 uVar3 | uVar1 & 0xfffffffb,param_3 + 2,param_3 + 0x10);
    return;
  }
LAB_002a30b0:
  if (param_1 != piVar4) {
                    /* WARNING: Could not recover jumptable at 0x002a30c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x3c))(piVar4,param_2);
    return;
  }
  piVar4 = (int *)*param_3;
  if (piVar4 != param_1) {
    (**(code **)(*piVar4 + 0x3c))(piVar4);
    return;
  }
  memset(&local_b0,0,0x20);
  piVar4 = (int *)*param_2;
  local_5c = 0;
  local_90 = 0x42ff0000;
  local_58 = 0x42ff0000;
  local_68 = &local_88;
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
  local_28 = (int *)0x0;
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
  local_64 = &local_60;
  local_2c = &local_28;
  if ((piVar4 == &DAT_004e68a8) && ((param_2[0x14] == 0 || (*(double *)(param_2 + 0x2e) == 0.0)))) {
    FUN_0012aa90(&local_90,param_2 + 2);
    uVar7 = (undefined4)*(undefined8 *)(param_2 + 0x2c);
    local_b0 = (double)(ulonglong)(uint)param_2[0x31];
    local_a8 = (double)(ulonglong)(uint)param_2[0x33];
    local_a0 = (double)(ulonglong)(uint)param_2[0x35];
    local_98 = (double)(ulonglong)(uint)param_2[0x37];
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,param_2,&local_90,0xffffffff);
    uVar7 = 0;
  }
  local_b8 = &local_90;
  piVar4 = (int *)*param_3;
  if ((piVar4 == &DAT_004e68a8) && ((param_3[0x14] == 0 || (*(double *)(param_3 + 0x2e) == 0.0)))) {
    FUN_0012aa90(&local_58,param_3 + 2);
    local_b0 = local_b0 - *(double *)(param_3 + 0x30);
    local_a8 = local_a8 - *(double *)(param_3 + 0x32);
    local_a0 = local_a0 - *(double *)(param_3 + 0x34);
    local_98 = local_98 - *(double *)(param_3 + 0x36);
    uVar5 = SUB84(-*(double *)(param_3 + 0x2c),0);
    in_d0 = local_98;
  }
  else {
    (**(code **)(*piVar4 + 0xc))(piVar4,param_3,&local_58,0xffffffff);
    uVar5 = 0;
  }
  FUN_002a1778(uVar7,(int)((ulonglong)in_d0 >> 0x20),uVar5,param_4,local_b8,&local_58,&local_b0);
  FUN_00050150(&local_58);
  FUN_00050150(local_b8);
  return;
}

