// rea decompile_all
// name: FUN_00219260
// address: 0x219260
// body: available
// range: 0x219260-0x219621 inclusive
// range: 0x219638-0x21966b inclusive
// range: 0x2196a0-0x2196a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2196a0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00219260(int *param_1,float *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  void *local_78;
  int local_74;
  int local_70;
  void *local_6c;
  int local_68;
  int local_64;
  float local_60;
  undefined4 *local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  
  uVar9 = 0;
  iVar12 = *param_3;
  iVar14 = param_3[1];
  fVar20 = param_2[2];
  local_84 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  local_7c = (undefined4 *)0x0;
  if (iVar12 == iVar14) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_2[1] * 1.05 < 0.0) << 0x1f;
    uVar15 = uVar1 | (uint)NAN(param_2[1] * 1.05) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
LAB_00219668:
      puVar4 = (undefined4 *)0x0;
      goto LAB_002194f6;
    }
  }
  else {
    iVar10 = iVar12 + 0x30;
    do {
      while( true ) {
        HintPreloadData(iVar10);
        fVar16 = *(float *)(iVar10 + -0x28) * *(float *)(iVar10 + -0x28) +
                 *(float *)(iVar10 + -0x2c) * *(float *)(iVar10 + -0x2c) +
                 *(float *)(iVar10 + -0x30) * *(float *)(iVar10 + -0x30);
        uVar9 = in_fpscr & 0xfffffff;
        if (fVar16 < 0.0) {
          sqrtf(fVar16);
        }
        uVar9 = uVar9 & 0xfffffff | (uint)(fVar20 < SQRT(fVar16)) << 0x1f;
        in_fpscr = uVar9 | (uint)(NAN(fVar20) || NAN(SQRT(fVar16))) << 0x1c;
        if ((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_0021928e:
        iVar12 = iVar12 + 0xc;
        iVar10 = iVar10 + 0xc;
        if (iVar14 == iVar12) goto LAB_002192f2;
      }
      if (local_80 == local_7c) {
        FUN_002185dc(&local_84,iVar12);
        goto LAB_0021928e;
      }
      if (local_80 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(iVar10 + -0x2c);
        uVar6 = *(undefined4 *)(iVar10 + -0x28);
        *local_80 = *(undefined4 *)(iVar10 + -0x30);
        local_80[1] = uVar5;
        local_80[2] = uVar6;
      }
      iVar12 = iVar12 + 0xc;
      local_80 = local_80 + 3;
      iVar10 = iVar10 + 0xc;
    } while (iVar14 != iVar12);
LAB_002192f2:
    uVar9 = (int)local_80 - (int)local_84;
    uVar7 = ((int)uVar9 >> 2) * -0x55555555;
    dVar17 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)((double)param_2[1] * 1.05 < dVar17) << 0x1f;
    uVar15 = uVar1 | (uint)(NAN((double)param_2[1] * 1.05) || NAN(dVar17)) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if (uVar7 == 0) goto LAB_00219668;
      if (0x15555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar4 = operator_new(uVar9);
LAB_002194f6:
      *param_1 = (int)puVar4;
      param_1[2] = uVar9 + (int)puVar4;
      param_1[1] = (int)puVar4;
      if (local_84 != local_80) {
        puVar8 = local_84;
        puVar11 = puVar4;
        do {
          if (puVar11 != (undefined4 *)0x0) {
            uVar5 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar11 = *puVar8;
            puVar11[1] = uVar5;
            puVar11[2] = uVar6;
          }
          puVar8 = puVar8 + 3;
          puVar11 = puVar11 + 3;
        } while (puVar8 != local_80);
        puVar4 = puVar4 + ((((uint)((int)puVar8 - (int)(local_84 + 3)) >> 2) * 0x2aaaaaab &
                           0x3fffffff) + 1) * 3;
      }
      param_1[1] = (int)puVar4;
      goto LAB_002194aa;
    }
  }
  local_60 = *param_2;
  local_58 = 1;
  local_4c = 0x3f800000;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_5c = local_44;
  FUN_00218d10(&local_78,&local_60,&local_84,1);
  puVar4 = local_54;
  while (puVar4 != (void *)0x0) {
    pvVar13 = (void *)*puVar4;
    operator_delete(puVar4);
    puVar4 = pvVar13;
  }
  memset(local_5c,0,local_58 << 2);
  local_50 = 0;
  local_54 = (undefined4 *)0x0;
  if (local_5c != local_44) {
    operator_delete(local_5c);
  }
  fVar20 = (float)VectorUnsignedToFloat
                            ((local_74 - (int)local_78 >> 2) * -0x55555555,
                             (byte)(uVar15 >> 0x16) & 3);
  uVar15 = uVar15 & 0xfffffff;
  if ((NAN(fVar20) || NAN(param_2[1])) && (fVar20 = *param_2, fVar20 * 0.01 < fVar20)) {
    do {
      fVar16 = fVar20 * 0.5;
      local_4c = 0x3f800000;
      local_58 = 1;
      local_54 = (undefined4 *)0x0;
      local_50 = 0;
      local_48 = 0;
      local_44[0] = 0;
      local_60 = fVar16;
      local_5c = local_44;
      FUN_00218d10(&local_6c,&local_60,&local_84,1);
      local_70 = local_64;
      local_74 = local_68;
      pvVar3 = local_6c;
      pvVar13 = local_78;
      local_78 = local_6c;
      local_6c = (void *)0x0;
      local_68 = 0;
      local_64 = 0;
      puVar4 = local_54;
      if ((pvVar13 != (void *)0x0) &&
         (operator_delete(pvVar13), puVar4 = local_54, local_6c != (void *)0x0)) {
        operator_delete(local_6c);
        puVar4 = local_54;
      }
      while (puVar4 != (void *)0x0) {
        pvVar13 = (void *)*puVar4;
        operator_delete(puVar4);
        puVar4 = pvVar13;
      }
      memset(local_5c,0,local_58 << 2);
      local_50 = 0;
      local_54 = (undefined4 *)0x0;
      if (local_5c != local_44) {
        operator_delete(local_5c);
      }
      fVar18 = (float)VectorUnsignedToFloat
                                ((local_74 - (int)local_78 >> 2) * -0x55555555,
                                 (byte)(uVar15 >> 0x16) & 3);
      uVar15 = uVar15 & 0xfffffff;
      if (!NAN(fVar18) && !NAN(param_2[1])) {
        fVar18 = (fVar20 - fVar16) / fVar16;
        uVar9 = uVar15 | (uint)(fVar18 < 0.1) << 0x1f | (uint)(fVar18 == 0.1) << 0x1e;
        uVar15 = uVar9 | (uint)NAN(fVar18) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar15 >> 0x1c) & 1))
        goto LAB_00219564;
        break;
      }
      fVar20 = fVar16;
    } while (*param_2 * 0.01 < fVar16);
  }
  *param_1 = (int)local_78;
  param_1[1] = local_74;
  param_1[2] = local_70;
LAB_002194aa:
  if (local_84 != (undefined4 *)0x0) {
    operator_delete(local_84);
  }
  return param_1;
LAB_00219564:
  do {
    fVar18 = (fVar16 + fVar20) * 0.5;
    local_4c = 0x3f800000;
    local_58 = 1;
    local_54 = (void *)0x0;
    local_50 = 0;
    local_48 = 0;
    local_44[0] = 0;
    local_60 = fVar18;
    local_5c = local_44;
    FUN_00218d10(&local_6c,&local_60,&local_84,1);
    puVar4 = local_54;
    while (puVar4 != (void *)0x0) {
      pvVar13 = (void *)*puVar4;
      operator_delete(puVar4);
      puVar4 = pvVar13;
    }
    memset(local_5c,0,local_58 << 2);
    local_50 = 0;
    local_54 = (undefined4 *)0x0;
    if (local_5c != local_44) {
      operator_delete(local_5c);
    }
    fVar19 = (float)VectorUnsignedToFloat
                              ((local_68 - (int)local_6c >> 2) * -0x55555555,
                               (byte)(uVar15 >> 0x16) & 3);
    uVar9 = uVar15 & 0xfffffff | (uint)(fVar19 < param_2[1]) << 0x1f;
    uVar15 = uVar9 | (uint)(NAN(fVar19) || NAN(param_2[1])) << 0x1c;
    if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar15 >> 0x1c) & 1)) {
      FUN_0006b818(&local_78,&local_6c);
      fVar16 = fVar18;
    }
    else {
      fVar20 = fVar18;
    }
    if (local_6c != (void *)0x0) {
      operator_delete(local_6c);
    }
    fVar18 = (fVar20 - fVar16) / fVar16;
    uVar9 = uVar15 & 0xfffffff | (uint)(fVar18 < 0.1) << 0x1f | (uint)(fVar18 == 0.1) << 0x1e;
    uVar15 = uVar9 | (uint)NAN(fVar18) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
  } while (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar15 >> 0x1c) & 1));
  *param_1 = (int)local_78;
  param_1[1] = local_74;
  param_1[2] = local_70;
  goto LAB_002194aa;
}

