// rea decompile_all
// name: FUN_0024a770
// address: 0x24a770
// body: available
// range: 0x24a770-0x24aa39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024a770(int param_1,undefined4 *param_2,int param_3,double *param_4)

{
  undefined8 *puVar1;
  double *pdVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  double *pdVar12;
  undefined4 uVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_dc [4];
  double *local_d8 [2];
  double *local_d0 [2];
  double **local_c8;
  double **local_c4;
  undefined1 *local_c0;
  double *local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  double local_70 [7];
  
  puVar1 = operator_new(0x10);
  local_78 = param_2[4];
  uStack_74 = param_2[5];
  local_b8 = *param_2;
  uStack_b4 = param_2[1];
  pdVar2 = local_70 + 3;
  local_98 = *(double *)(param_2 + 2);
  local_d8[0] = &local_b0;
  *puVar1 = 0;
  puVar1[1] = 0;
  local_b0 = 0.0;
  local_a8 = 0.0;
  local_a0 = 0.0;
  local_90 = 0.0;
  local_88 = 0.0;
  local_80 = 0.0;
  local_70[0] = 0.0;
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  local_70[4] = 0.0;
  local_70[5] = 0.0;
  local_70[3] = 1.0;
  local_d0[0] = pdVar2;
  local_c8 = local_d0;
  local_c4 = local_d8;
  local_c0 = auStack_dc;
  local_bc = pdVar2;
  FUN_0024a730(&local_c8);
  local_d8[0] = &local_90;
  local_70[3] = 0.0;
  local_70[4] = 1.0;
  local_70[5] = 0.0;
  local_d0[0] = pdVar2;
  local_c8 = local_d0;
  local_c4 = local_d8;
  local_c0 = auStack_dc;
  local_bc = pdVar2;
  FUN_0024a730(&local_c8);
  local_d8[0] = local_70;
  local_70[5] = 1.0;
  local_70[3] = 0.0;
  local_70[4] = 0.0;
  local_d0[0] = pdVar2;
  local_c8 = local_d0;
  local_c4 = local_d8;
  local_c0 = auStack_dc;
  local_bc = pdVar2;
  FUN_0024a730(&local_c8);
  pdVar2 = operator_new(0x40);
  *pdVar2 = 0.0;
  pdVar2[1] = 0.0;
  pdVar2[2] = 0.0;
  pdVar2[3] = 0.0;
  if (pdVar2 != (double *)0xffffffe0) {
    pdVar2[4] = 0.0;
    pdVar2[5] = 0.0;
    pdVar2[6] = 0.0;
    pdVar2[7] = 0.0;
  }
  pdVar4 = *(double **)(param_1 + 4);
  local_d8[0] = pdVar2 + 1;
  local_70[6] = *pdVar4;
  local_70[4] = local_70[6] * local_b0;
  pdVar12 = local_70 + 4;
  local_70[5] = local_70[6] * local_a8;
  local_70[3] = ((double)CONCAT44(uStack_b4,local_b8) - pdVar4[1]) * local_70[6];
  local_70[6] = local_70[6] * local_a0;
  *pdVar2 = local_70[3];
  local_d0[0] = pdVar12;
  local_c8 = local_d0;
  local_c4 = local_d8;
  local_c0 = auStack_dc;
  local_bc = pdVar12;
  FUN_0024a730(&local_c8);
  local_d8[0] = pdVar2 + 5;
  local_70[6] = *pdVar4;
  local_70[4] = local_70[6] * local_90;
  local_70[3] = (local_98 - pdVar4[2]) * local_70[6];
  local_70[5] = local_70[6] * local_88;
  local_70[6] = local_70[6] * local_80;
  pdVar2[4] = local_70[3];
  local_d0[0] = pdVar12;
  local_c8 = local_d0;
  local_c4 = local_d8;
  local_c0 = auStack_dc;
  local_bc = pdVar12;
  FUN_0024a730(&local_c8);
  uVar3 = *(undefined4 *)pdVar2;
  uVar5 = *(undefined4 *)((int)pdVar2 + 4);
  uVar11 = *(undefined4 *)(pdVar2 + 4);
  uVar13 = *(undefined4 *)((int)pdVar2 + 0x24);
  *(undefined4 *)puVar1 = uVar3;
  *(undefined4 *)((int)puVar1 + 4) = uVar5;
  *(undefined4 *)(puVar1 + 1) = uVar11;
  *(undefined4 *)((int)puVar1 + 0xc) = uVar13;
  if (param_3 == 0) {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc) * 8);
    *puVar6 = uVar3;
    puVar6[1] = uVar5;
    dVar18 = (double)puVar1[1];
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    *(undefined4 *)(param_1 + 0x10c) = uVar5;
    *(double *)(puVar6 + 2) = dVar18;
    *(double *)(param_1 + 0x110) = dVar18;
    *param_4 = (dVar18 * dVar18 + *(double *)(param_1 + 0x108) * *(double *)(param_1 + 0x108)) * 0.5
    ;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x90);
    iVar10 = *(int *)(param_1 + 0x8c);
    iVar14 = iVar8 * 8;
    dVar20 = pdVar2[7];
    dVar17 = pdVar2[5];
    pdVar4 = (double *)(*(int *)(param_1 + 0xa4) + iVar14);
    iVar9 = iVar8 + 1 + iVar7;
    dVar19 = pdVar2[6];
    dVar18 = pdVar2[1];
    pdVar12 = (double *)(*(int *)(param_1 + 0xa4) + iVar14 + 8);
    dVar15 = pdVar2[2];
    dVar16 = pdVar2[3];
    *(undefined4 *)pdVar4 = uVar3;
    *(undefined4 *)((int)pdVar4 + 4) = uVar5;
    *pdVar12 = (double)puVar1[1];
    *(double *)(iVar14 + iVar10) = dVar18;
    *(double *)(iVar10 + (iVar8 + iVar7) * 8) = dVar15;
    *(double *)(iVar10 + (iVar8 + iVar7 + iVar7) * 8) = dVar16;
    *(double *)(iVar14 + 8 + iVar10) = dVar17;
    *(double *)(iVar10 + iVar9 * 8) = dVar19;
    *(double *)(iVar10 + (iVar7 + iVar9) * 8) = dVar20;
    dVar18 = *pdVar12;
    *param_4 = (dVar18 * dVar18 + *pdVar4 * *pdVar4) * 0.5;
  }
  operator_delete(pdVar2);
  operator_delete(puVar1);
  return 1;
}

