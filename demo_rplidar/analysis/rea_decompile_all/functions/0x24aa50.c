// rea decompile_all
// name: FUN_0024aa50
// address: 0x24aa50
// body: available
// range: 0x24aa50-0x24ac2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024aa50(int param_1,undefined4 *param_2,int param_3,double *param_4)

{
  double *pdVar1;
  undefined4 *puVar2;
  double *pdVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_d4 [4];
  double *local_d0 [2];
  double *local_c8 [2];
  double **local_c0;
  double **local_bc;
  undefined1 *local_b8;
  double *local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  
  local_b0 = *param_2;
  uStack_ac = param_2[1];
  local_70 = param_2[4];
  uStack_6c = param_2[5];
  local_90 = *(undefined8 *)(param_2 + 2);
  local_d0[0] = (double *)&local_a8;
  local_a8 = 0;
  uStack_a4 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_94 = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_80 = 0;
  uStack_7c = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  uStack_54 = 0;
  local_48 = 0.0;
  local_40 = 0.0;
  local_50 = 1.0;
  local_c8[0] = &local_50;
  local_c0 = local_c8;
  local_bc = local_d0;
  local_b8 = auStack_d4;
  local_b4 = &local_50;
  FUN_0024a730(&local_c0);
  local_d0[0] = (double *)&local_88;
  local_50 = 0.0;
  local_48 = 1.0;
  local_40 = 0.0;
  local_c8[0] = &local_50;
  local_c0 = local_c8;
  local_bc = local_d0;
  local_b8 = auStack_d4;
  local_b4 = &local_50;
  FUN_0024a730(&local_c0);
  local_d0[0] = (double *)&local_68;
  local_40 = 1.0;
  local_50 = 0.0;
  local_48 = 0.0;
  local_c8[0] = &local_50;
  local_c0 = local_c8;
  local_bc = local_d0;
  local_b8 = auStack_d4;
  local_b4 = &local_50;
  FUN_0024a730(&local_c0);
  pdVar1 = operator_new(0x20);
  pdVar3 = *(double **)(param_1 + 8);
  *(undefined4 *)(pdVar1 + 1) = 0;
  *(undefined4 *)((int)pdVar1 + 0xc) = 0;
  local_d0[0] = pdVar1 + 1;
  *(undefined4 *)(pdVar1 + 2) = 0;
  *(undefined4 *)((int)pdVar1 + 0x14) = 0;
  *(undefined4 *)(pdVar1 + 3) = 0;
  *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
  local_38 = *pdVar3;
  local_c8[0] = &local_48;
  local_48 = local_38 * (double)CONCAT44(uStack_64,local_68);
  local_50 = ((double)CONCAT44(uStack_6c,local_70) - pdVar3[1]) * local_38;
  local_40 = local_38 * (double)CONCAT44(uStack_5c,local_60);
  local_38 = local_38 * (double)CONCAT44(uStack_54,local_58);
  *pdVar1 = local_50;
  local_c0 = local_c8;
  local_bc = local_d0;
  local_b8 = auStack_d4;
  local_b4 = local_c8[0];
  FUN_0024a730(&local_c0);
  dVar12 = *pdVar1;
  if (param_3 == 0) {
    *(double *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc) * 8 + 0x10) = dVar12;
    *(double *)(param_1 + 0x100) = dVar12;
    *param_4 = dVar12 * 0.5 * dVar12;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x8c);
    dVar13 = pdVar1[1];
    iVar6 = *(int *)(param_1 + 0xc) + 2;
    iVar4 = iVar6 + *(int *)(param_1 + 0x90);
    uVar10 = *(undefined4 *)(pdVar1 + 2);
    uVar11 = *(undefined4 *)((int)pdVar1 + 0x14);
    iVar6 = iVar6 * 8;
    uVar8 = *(undefined4 *)(pdVar1 + 3);
    uVar9 = *(undefined4 *)((int)pdVar1 + 0x1c);
    puVar2 = (undefined4 *)(iVar7 + (*(int *)(param_1 + 0x90) + iVar4) * 8);
    puVar5 = (undefined4 *)(iVar7 + iVar4 * 8);
    pdVar3 = (double *)(*(int *)(param_1 + 0xa4) + iVar6);
    *pdVar3 = dVar12;
    *(double *)(iVar6 + iVar7) = dVar13;
    *puVar5 = uVar10;
    puVar5[1] = uVar11;
    *puVar2 = uVar8;
    puVar2[1] = uVar9;
    dVar12 = *pdVar3;
    *param_4 = dVar12 * dVar12 * 0.5;
  }
  operator_delete(pdVar1);
  return 1;
}

