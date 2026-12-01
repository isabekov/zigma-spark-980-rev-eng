// rea decompile_all
// name: FUN_002371d0
// address: 0x2371d0
// body: available
// range: 0x2371d0-0x2372e9 inclusive
// range: 0x237300-0x2379e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002371d0(double *param_1,double *param_2,double *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double __x;
  undefined4 local_188;
  undefined4 uStack_184;
  uint local_134;
  undefined4 local_110;
  undefined4 uStack_10c;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  double local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  double local_70;
  double local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  dVar16 = *param_2;
  dVar17 = param_2[1];
  sincos(param_2[2],&local_108,(double *)&local_110);
  iVar12 = **(int **)(param_1 + 1);
  local_188 = SUB84(local_108,0);
  uStack_184 = (undefined4)((ulonglong)local_108 >> 0x20);
  local_88 = -local_108;
  local_a0 = local_110;
  uStack_9c = uStack_10c;
  local_98 = local_188;
  uStack_94 = uStack_184;
  local_90 = 0;
  uStack_8c = 0;
  local_80 = local_110;
  uStack_7c = uStack_10c;
  local_78 = 0;
  uStack_74 = 0;
  iVar13 = *(int *)((int)param_1 + 0xc);
  local_60 = 0;
  uStack_5c = 0x3ff00000;
  if (((*(int **)(param_1 + 1))[1] - iVar12 >> 2) * -0x55555555 != 0) {
    local_134 = 0;
    local_70 = dVar16;
    local_68 = dVar17;
    while( true ) {
      pfVar10 = (float *)(iVar12 + local_134 * 0xc);
      dVar16 = (double)pfVar10[1];
      dVar17 = (double)*pfVar10;
      __x = ((*(double *)(iVar13 + 0x20) -
             (local_70 + dVar16 * local_88 + dVar17 * (double)CONCAT44(uStack_9c,local_a0))) /
             *(double *)(iVar13 + 0x10) - 0.5) + 536870911.0;
      dVar17 = ((*(double *)(iVar13 + 0x28) -
                (local_68 + dVar16 * (double)CONCAT44(uStack_7c,local_80) +
                dVar17 * (double)CONCAT44(uStack_94,local_98))) / *(double *)(iVar13 + 0x10) - 0.5)
               + 536870911.0;
      dVar16 = floor(__x);
      iVar12 = (int)(longlong)dVar16;
      dVar16 = floor(dVar17);
      iVar8 = (int)(longlong)dVar16;
      iVar11 = iVar12 + -1;
      bVar4 = iVar11 < 0x1fffffff;
      iVar9 = iVar8 + -1;
      bVar5 = iVar9 < 0x1fffffff;
      if (((bVar4 || bVar5) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar9)) {
        local_100 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x20000000;
        local_a4 = iVar12 + -0x20000000;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_100 = (double)fVar14;
      }
      bVar1 = iVar8 < 0x1fffffff;
      if (((bVar1 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar8)) {
        local_f8 = 0.8999999761581421;
      }
      else {
        local_a4 = iVar12 + -0x20000000;
        local_a8 = iVar8 + -0x1fffffff;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f8 = (double)fVar14;
      }
      iVar6 = iVar8 + 1;
      bVar2 = iVar6 < 0x1fffffff;
      if (((bVar2 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar6)) {
        local_f0 = 0.8999999761581421;
      }
      else {
        local_a4 = iVar12 + -0x20000000;
        local_a8 = iVar8 + -0x1ffffffe;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f0 = (double)fVar14;
      }
      iVar7 = iVar8 + 2;
      bVar3 = iVar7 < 0x1fffffff;
      if (((bVar3 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar7)) {
        local_e8 = 0.8999999761581421;
      }
      else {
        local_a4 = iVar12 + -0x20000000;
        local_a8 = iVar8 + -0x1ffffffd;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_e8 = (double)fVar14;
      }
      dVar16 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      bVar4 = iVar12 < 0x1fffffff || iVar12 < 0x1fffffff && bVar4;
      uVar15 = SUB84(dVar17 - dVar16,0);
      FUN_00237140(uVar15,&local_100,&local_f8,&local_f0,&local_e8,auStack_e0,auStack_c0);
      if (((bVar4 || bVar5) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar12)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar9)) {
        local_100 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x20000000;
        local_a4 = iVar12 + -0x1fffffff;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_100 = (double)fVar14;
      }
      if (((bVar4 || bVar1) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar12)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar8)) {
        local_f8 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1fffffff;
        local_a4 = iVar12 + -0x1fffffff;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f8 = (double)fVar14;
      }
      if (((bVar4 || bVar2) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar12)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar6)) {
        local_f0 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1ffffffe;
        local_a4 = iVar12 + -0x1fffffff;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f0 = (double)fVar14;
      }
      if (((bVar4 || bVar3) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar12)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar7)) {
        local_e8 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1ffffffd;
        local_a4 = iVar12 + -0x1fffffff;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_e8 = (double)fVar14;
      }
      iVar11 = iVar12 + 1;
      FUN_00237140(uVar15,&local_100,&local_f8,&local_f0,&local_e8,auStack_d8,auStack_b8);
      bVar4 = iVar11 < 0x1fffffff;
      if (((bVar5 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar9)) {
        local_100 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x20000000;
        local_a4 = iVar12 + -0x1ffffffe;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_100 = (double)fVar14;
      }
      if (((bVar1 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar8)) {
        local_f8 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1fffffff;
        local_a4 = iVar12 + -0x1ffffffe;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f8 = (double)fVar14;
      }
      if (((bVar2 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar6)) {
        local_f0 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1ffffffe;
        local_a4 = iVar12 + -0x1ffffffe;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f0 = (double)fVar14;
      }
      if (((bVar4 || bVar3) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar7)) {
        local_e8 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1ffffffd;
        local_a4 = iVar12 + -0x1ffffffe;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_e8 = (double)fVar14;
      }
      iVar11 = iVar12 + 2;
      FUN_00237140(uVar15,&local_100,&local_f8,&local_f0,&local_e8,auStack_d0,auStack_b0);
      bVar4 = iVar11 < 0x1fffffff;
      if (((bVar5 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar9)) {
        local_100 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x20000000;
        local_a4 = iVar12 + -0x1ffffffd;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_100 = (double)fVar14;
      }
      if (((bVar1 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar8)) {
        local_f8 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1fffffff;
        local_a4 = iVar12 + -0x1ffffffd;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f8 = (double)fVar14;
      }
      if (((bVar2 || bVar4) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar6)) {
        local_f0 = 0.8999999761581421;
      }
      else {
        local_a8 = iVar8 + -0x1ffffffe;
        local_a4 = iVar12 + -0x1ffffffd;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_f0 = (double)fVar14;
      }
      if (((bVar4 || bVar3) || (*(int *)(iVar13 + 0x34) + 0x1fffffff <= iVar11)) ||
         (*(int *)(iVar13 + 0x30) + 0x1fffffff <= iVar7)) {
        local_e8 = 0.8999999761581421;
      }
      else {
        local_a4 = iVar12 + -0x1ffffffd;
        local_a8 = iVar8 + -0x1ffffffd;
        fVar14 = (float)FUN_002036d0(iVar13,&local_a8);
        local_e8 = (double)fVar14;
      }
      local_134 = local_134 + 1;
      FUN_00237140(uVar15,&local_100,&local_f8,&local_f0,&local_e8,auStack_c8,&local_a8);
      dVar16 = (double)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      FUN_00236d34(SUB84(__x - dVar16,0),auStack_e0,auStack_d8,auStack_d0,auStack_c8,param_3);
      HintPreloadData(param_3 + 1);
      iVar12 = **(int **)(param_1 + 1);
      iVar8 = (*(int **)(param_1 + 1))[1];
      *param_3 = *param_3 * *param_1;
      if ((uint)((iVar8 - iVar12 >> 2) * -0x55555555) <= local_134) break;
      param_3 = param_3 + 1;
    }
  }
  return 1;
}

