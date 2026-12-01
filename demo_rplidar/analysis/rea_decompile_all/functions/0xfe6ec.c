// rea decompile_all
// name: FUN_000fe6ec
// address: 0xfe6ec
// body: available
// range: 0xfe6ec-0xff3ed inclusive
// range: 0xff400-0xff403 inclusive
// range: 0xff406-0xff409 inclusive
// range: 0xff476-0xff479 inclusive
// range: 0xff47c-0xff47f inclusive
// range: 0xff482-0xff485 inclusive
// range: 0xff488-0xff48b inclusive
// range: 0xff48e-0xff491 inclusive
// range: 0xff494-0xff497 inclusive
// range: 0xff49a-0xff49d inclusive
// range: 0xff4ba-0xff4bd inclusive
// range: 0xff4c0-0xff4c3 inclusive
// range: 0xff4c6-0xff4c9 inclusive
// range: 0xff4cc-0xff4cf inclusive
// range: 0xff4d2-0xff4d5 inclusive
// range: 0xff4d8-0xff4db inclusive
// range: 0xff4de-0xff4e1 inclusive
// range: 0xff4f6-0xff4f9 inclusive
// range: 0xff4fc-0xff503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xff3ea to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff400 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff406 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff476 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff47c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff482 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff488 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000fe6ec(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  void *pvVar12;
  uint uVar13;
  void *__dest;
  int iVar14;
  int iVar15;
  size_t __n;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  size_t __n_00;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  void **in_stack_fffffe00;
  void **ppvVar39;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  void *local_1b0;
  void *local_1ac;
  int local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [12];
  undefined1 auStack_170 [12];
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [12];
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar26 = *(int *)(param_1 + 0x88);
  local_1bc = (undefined4 *)0x0;
  local_1b8 = (undefined4 *)0x0;
  local_1b4 = (undefined4 *)0x0;
  if (1 < (uint)((*(int *)(param_1 + 0x8c) - iVar26 >> 2) * -0x69d0369d)) {
    uVar23 = 1;
    iVar14 = 0;
LAB_000fea34:
    do {
      fVar27 = (float)FUN_000ffbc0(iVar26 + iVar14);
      fVar28 = (float)FUN_000ffba4(*(int *)(param_1 + 0x88) + iVar14);
      iVar22 = iVar14 + 300;
      fVar29 = (float)FUN_000ffbc0(*(int *)(param_1 + 0x88) + iVar22);
      fVar30 = (float)FUN_000ffba4(*(int *)(param_1 + 0x88) + iVar22);
      pfVar11 = (float *)FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar14);
      fVar32 = *pfVar11;
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar14);
      fVar34 = *(float *)(iVar26 + 4);
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar14);
      fVar36 = *(float *)(iVar26 + 8);
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar14);
      fVar38 = *(float *)(iVar26 + 0xc);
      pfVar11 = (float *)FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar22);
      fVar33 = *pfVar11;
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar22);
      fVar37 = *(float *)(iVar26 + 4);
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar22);
      fVar35 = *(float *)(iVar26 + 8);
      iVar26 = FUN_000ffbac(*(int *)(param_1 + 0x88) + iVar22);
      puVar21 = local_1b8;
      fVar31 = *(float *)(iVar26 + 0xc);
      fVar2 = fVar28 - fVar30;
      fVar1 = fVar27 - fVar29;
      fVar3 = 1.0 / ((fVar32 + fVar33) * (fVar38 + fVar31) - (fVar36 + fVar35) * (fVar34 + fVar37));
      if ((fVar3 * (fVar32 + fVar33) * fVar2 + -((fVar34 + fVar37) * fVar3) * fVar1) * fVar2 +
          (fVar3 * (fVar38 + fVar31) * fVar1 + -((fVar36 + fVar35) * fVar3) * fVar2) * fVar1 < 3.0)
      {
        ppvVar39 = &local_1b0;
        local_1b0 = (void *)0x0;
        local_1ac = (void *)0x0;
        local_1a8 = 0;
        fVar4 = 1.0 / (fVar32 * fVar38 - fVar34 * fVar36);
        fVar3 = 1.0 / (fVar33 * fVar31 - fVar37 * fVar35);
        fVar2 = -(fVar36 * fVar4) + -(fVar35 * fVar3);
        fVar5 = -(fVar34 * fVar4) + -(fVar37 * fVar3);
        local_198 = fVar38 * fVar4 + fVar31 * fVar3;
        local_1a4 = fVar32 * fVar4 + fVar33 * fVar3;
        fVar1 = 1.0 / (local_198 * local_1a4 - fVar2 * fVar5);
        local_1a0 = -(fVar5 * fVar1);
        local_198 = fVar1 * local_198;
        local_1a4 = fVar1 * local_1a4;
        local_19c = -(fVar2 * fVar1);
        fVar2 = local_198 *
                (fVar28 * fVar32 * fVar4 + fVar27 * -(fVar36 * fVar4) +
                fVar30 * fVar33 * fVar3 + fVar29 * -(fVar35 * fVar3));
        fVar1 = local_19c *
                (fVar28 * -(fVar34 * fVar4) + fVar27 * fVar38 * fVar4 +
                fVar30 * -(fVar37 * fVar3) + fVar29 * fVar31 * fVar3);
        piVar18 = (int *)FUN_000ffbbc(*(int *)(param_1 + 0x88) + iVar14);
        piVar7 = (int *)FUN_000ffbbc(*(int *)(param_1 + 0x88) + iVar22);
        iVar15 = piVar18[1];
        iVar26 = *piVar18;
        uVar8 = (iVar15 - iVar26 >> 2) + (piVar7[1] - *piVar7 >> 2);
        __n_00 = (int)local_1ac - (int)local_1b0;
        uVar24 = (int)__n_00 >> 2;
        if (uVar24 < uVar8) {
          uVar8 = uVar8 - uVar24;
          if (uVar8 <= (uint)(local_1a8 - (int)local_1ac >> 2)) {
            pvVar12 = (void *)((int)local_1ac + uVar8 * 4);
            memset(local_1ac,0,uVar8 * 4);
            goto LAB_000fe870;
          }
          if (0x3fffffff - uVar24 < uVar8) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_default_append");
          }
          uVar17 = uVar8;
          if (uVar8 < uVar24) {
            uVar17 = uVar24;
          }
          uVar13 = uVar17 + uVar24;
          if (uVar13 < 0x40000000 && !CARRY4(uVar17,uVar24)) {
            if (uVar13 != 0) {
              uVar13 = uVar13 * 4;
              goto LAB_000ff33c;
            }
            __dest = (void *)0x0;
          }
          else {
            uVar13 = 0xfffffffc;
LAB_000ff33c:
            __dest = operator_new(uVar13);
            __n_00 = (int)local_1ac - (int)local_1b0;
            uVar24 = (int)__n_00 >> 2;
          }
          pvVar6 = local_1b0;
          __n = uVar8 * 4;
          if (uVar24 == 0) {
            pvVar12 = (void *)((int)((int)__dest + __n_00) + __n);
            memset((void *)((int)__dest + __n_00),0,__n);
            if (pvVar6 != (void *)0x0) goto LAB_000ff378;
          }
          else {
            pvVar12 = (void *)((int)((int)__dest + __n_00) + __n);
            memmove(__dest,local_1b0,__n_00);
            memset((void *)((int)__dest + __n_00),0,__n);
LAB_000ff378:
            operator_delete(pvVar6);
          }
          iVar26 = *piVar18;
          iVar15 = piVar18[1];
        }
        else {
          pvVar12 = local_1ac;
          if (uVar8 < uVar24) {
            pvVar12 = (void *)((int)local_1b0 + uVar8 * 4);
LAB_000fe870:
            iVar26 = *piVar18;
            iVar15 = piVar18[1];
          }
        }
        uVar24 = (uint)in_stack_fffffe00 & 0xffffff00;
        FUN_000fe538(ppvVar39,pvVar12,iVar26,iVar15,uVar24);
        FUN_000fe538(ppvVar39,local_1ac,*piVar7,piVar7[1],uVar24 & 0xffffff00);
        uVar9 = FUN_000ffbc8(*(int *)(param_1 + 0x88) + iVar14);
        uVar10 = FUN_000ffbb4(*(int *)(param_1 + 0x88) + iVar22);
        FUN_000ff9b8(fVar2 + fVar1,auStack_194,&local_1a4,uVar9,uVar10,ppvVar39);
        FUN_000ffcac(auStack_194);
        iVar26 = *(int *)(param_1 + 0x88) + iVar22;
        FUN_000fbb90(iVar26,auStack_194);
        FUN_000fbb90(iVar26 + 0xc,auStack_188);
        FUN_000956e0(iVar26 + 0x18,auStack_17c);
        FUN_000956e0(iVar26 + 0x24,auStack_170);
        FUN_000956e0(iVar26 + 0x30,auStack_164);
        FUN_000956e0(iVar26 + 0x3c,auStack_158);
        FUN_000956e0(iVar26 + 0x48,auStack_14c);
        FUN_000956e0(iVar26 + 0x54,auStack_140);
        *(undefined4 *)(iVar26 + 0x60) = local_134;
        *(undefined4 *)(iVar26 + 100) = uStack_130;
        *(undefined4 *)(iVar26 + 0x68) = uStack_12c;
        *(undefined4 *)(iVar26 + 0x6c) = uStack_128;
        *(undefined4 *)(iVar26 + 0x70) = local_124;
        *(undefined4 *)(iVar26 + 0x74) = uStack_120;
        *(undefined4 *)(iVar26 + 0x78) = uStack_11c;
        *(undefined4 *)(iVar26 + 0x7c) = uStack_118;
        *(undefined4 *)(iVar26 + 0x80) = local_114;
        *(undefined4 *)(iVar26 + 0x84) = uStack_110;
        FUN_000956e0(iVar26 + 0x88,auStack_10c);
        FUN_000956e0(iVar26 + 0x94,auStack_100);
        FUN_000956e0(iVar26 + 0xa0,auStack_f4);
        FUN_000956e0(iVar26 + 0xac,auStack_e8);
        FUN_000956e0(iVar26 + 0xb8,auStack_dc);
        FUN_000956e0(iVar26 + 0xc4,auStack_d0);
        FUN_000956e0(iVar26 + 0xd0,auStack_c4);
        FUN_000956e0(iVar26 + 0xdc,auStack_b8);
        FUN_000956e0(iVar26 + 0xe8,auStack_ac);
        FUN_000fbc50(iVar26 + 0xf4,auStack_a0);
        *(undefined4 *)(iVar26 + 0x104) = local_90;
        *(undefined4 *)(iVar26 + 0x108) = local_8c;
        *(undefined4 *)(iVar26 + 0x100) = local_94;
        *(undefined4 *)(iVar26 + 0x10c) = local_88;
        *(undefined4 *)(iVar26 + 0x110) = uStack_84;
        *(undefined4 *)(iVar26 + 0x114) = local_80;
        *(undefined4 *)(iVar26 + 0x118) = uStack_7c;
        *(undefined4 *)(iVar26 + 0x11c) = uStack_78;
        *(undefined4 *)(iVar26 + 0x120) = uStack_74;
        *(undefined4 *)(iVar26 + 0x124) = uStack_70;
        *(undefined4 *)(iVar26 + 0x128) = uStack_6c;
        FUN_000ffaf8(auStack_194);
        in_stack_fffffe00 = ppvVar39;
        if (local_1b0 != (void *)0x0) {
          operator_delete(local_1b0);
          in_stack_fffffe00 = ppvVar39;
        }
LAB_000fea0c:
        iVar26 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar26 = *(int *)(param_1 + 0x88);
        piVar18 = (int *)(iVar14 + iVar26);
        if (local_1b8 == local_1b4) {
          FUN_000fcc0c(&local_1bc,piVar18);
          goto LAB_000fea0c;
        }
        if (local_1b8 != (undefined4 *)0x0) {
          iVar26 = piVar18[1];
          iVar14 = *piVar18;
          *local_1b8 = 0;
          local_1b8[1] = 0;
          uVar24 = iVar26 - iVar14;
          local_1b8[2] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          *puVar21 = pvVar12;
          puVar21[2] = (int)pvVar12 + uVar24;
          puVar21[1] = pvVar12;
          uVar24 = piVar18[1] - *piVar18;
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)*piVar18,uVar24);
          }
          iVar14 = piVar18[3];
          puVar21[1] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[4];
          puVar21[3] = 0;
          puVar21[4] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[5] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[3] = pvVar12;
          puVar21[5] = (int)pvVar12 + uVar24;
          puVar21[4] = pvVar12;
          uVar24 = piVar18[4] - piVar18[3];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[3],uVar24);
          }
          iVar26 = piVar18[7];
          iVar14 = piVar18[6];
          puVar21[4] = (int)pvVar12 + uVar24;
          puVar21[6] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[7] = 0;
          puVar21[8] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[6] = pvVar12;
          puVar21[8] = (int)pvVar12 + uVar24;
          puVar21[7] = pvVar12;
          uVar24 = piVar18[7] - piVar18[6];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[6],uVar24);
          }
          iVar14 = piVar18[9];
          puVar21[7] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[10];
          puVar21[9] = 0;
          puVar21[10] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0xb] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[9] = pvVar12;
          puVar21[0xb] = (int)pvVar12 + uVar24;
          puVar21[10] = pvVar12;
          uVar24 = piVar18[10] - piVar18[9];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[9],uVar24);
          }
          iVar14 = piVar18[0xc];
          puVar21[10] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0xd];
          puVar21[0xc] = 0;
          puVar21[0xd] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0xe] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0xc] = pvVar12;
          puVar21[0xe] = (int)pvVar12 + uVar24;
          puVar21[0xd] = pvVar12;
          uVar24 = piVar18[0xd] - piVar18[0xc];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0xc],uVar24);
          }
          iVar14 = piVar18[0xf];
          puVar21[0xd] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x10];
          puVar21[0xf] = 0;
          puVar21[0x10] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x11] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0xf] = pvVar12;
          puVar21[0x11] = (int)pvVar12 + uVar24;
          puVar21[0x10] = pvVar12;
          uVar24 = piVar18[0x10] - piVar18[0xf];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0xf],uVar24);
          }
          iVar14 = piVar18[0x12];
          puVar21[0x10] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x13];
          puVar21[0x12] = 0;
          puVar21[0x13] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x14] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x12] = pvVar12;
          puVar21[0x14] = (int)pvVar12 + uVar24;
          puVar21[0x13] = pvVar12;
          uVar24 = piVar18[0x13] - piVar18[0x12];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x12],uVar24);
          }
          iVar14 = piVar18[0x15];
          puVar21[0x13] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x16];
          puVar21[0x15] = 0;
          puVar21[0x16] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x17] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x15] = pvVar12;
          puVar21[0x17] = (int)pvVar12 + uVar24;
          puVar21[0x16] = pvVar12;
          uVar24 = piVar18[0x16] - piVar18[0x15];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x15],uVar24);
          }
          iVar26 = piVar18[0x18];
          iVar14 = piVar18[0x19];
          iVar15 = piVar18[0x1a];
          iVar16 = piVar18[0x1b];
          puVar21[0x16] = uVar24 + (int)pvVar12;
          iVar25 = piVar18[0x23];
          puVar21[0x18] = iVar26;
          puVar21[0x19] = iVar14;
          puVar21[0x1a] = iVar15;
          puVar21[0x1b] = iVar16;
          iVar26 = piVar18[0x1d];
          iVar14 = piVar18[0x1e];
          iVar15 = piVar18[0x1f];
          puVar21[0x1c] = piVar18[0x1c];
          puVar21[0x1d] = iVar26;
          puVar21[0x1e] = iVar14;
          puVar21[0x1f] = iVar15;
          iVar26 = piVar18[0x21];
          uVar24 = iVar25 - piVar18[0x22];
          puVar21[0x20] = piVar18[0x20];
          puVar21[0x21] = iVar26;
          puVar21[0x22] = 0;
          puVar21[0x23] = 0;
          puVar21[0x24] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x22] = pvVar12;
          puVar21[0x24] = (int)pvVar12 + uVar24;
          puVar21[0x23] = pvVar12;
          uVar24 = piVar18[0x23] - piVar18[0x22];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x22],uVar24);
          }
          iVar14 = piVar18[0x25];
          puVar21[0x23] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x26];
          puVar21[0x25] = 0;
          puVar21[0x26] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x27] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x25] = pvVar12;
          puVar21[0x27] = (int)pvVar12 + uVar24;
          puVar21[0x26] = pvVar12;
          uVar24 = piVar18[0x26] - piVar18[0x25];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x25],uVar24);
          }
          iVar14 = piVar18[0x28];
          puVar21[0x26] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x29];
          puVar21[0x28] = 0;
          puVar21[0x29] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x2a] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x28] = pvVar12;
          puVar21[0x2a] = (int)pvVar12 + uVar24;
          puVar21[0x29] = pvVar12;
          uVar24 = piVar18[0x29] - piVar18[0x28];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x28],uVar24);
          }
          iVar14 = piVar18[0x2b];
          puVar21[0x29] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x2c];
          puVar21[0x2b] = 0;
          puVar21[0x2c] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x2d] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x2b] = pvVar12;
          puVar21[0x2d] = (int)pvVar12 + uVar24;
          puVar21[0x2c] = pvVar12;
          uVar24 = piVar18[0x2c] - piVar18[0x2b];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x2b],uVar24);
          }
          iVar14 = piVar18[0x2e];
          puVar21[0x2c] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x2f];
          puVar21[0x2e] = 0;
          puVar21[0x2f] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x30] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x2e] = pvVar12;
          puVar21[0x30] = (int)pvVar12 + uVar24;
          puVar21[0x2f] = pvVar12;
          uVar24 = piVar18[0x2f] - piVar18[0x2e];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x2e],uVar24);
          }
          iVar14 = piVar18[0x31];
          puVar21[0x2f] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x32];
          puVar21[0x31] = 0;
          puVar21[0x32] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x33] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x31] = pvVar12;
          puVar21[0x33] = (int)pvVar12 + uVar24;
          puVar21[0x32] = pvVar12;
          uVar24 = piVar18[0x32] - piVar18[0x31];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x31],uVar24);
          }
          iVar14 = piVar18[0x34];
          puVar21[0x32] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x35];
          puVar21[0x34] = 0;
          puVar21[0x35] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x36] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x34] = pvVar12;
          puVar21[0x36] = (int)pvVar12 + uVar24;
          puVar21[0x35] = pvVar12;
          uVar24 = piVar18[0x35] - piVar18[0x34];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x34],uVar24);
          }
          iVar14 = piVar18[0x37];
          puVar21[0x35] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x38];
          puVar21[0x37] = 0;
          puVar21[0x38] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x39] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x37] = pvVar12;
          puVar21[0x39] = (int)pvVar12 + uVar24;
          puVar21[0x38] = pvVar12;
          uVar24 = piVar18[0x38] - piVar18[0x37];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x37],uVar24);
          }
          iVar14 = piVar18[0x3a];
          puVar21[0x38] = (int)pvVar12 + uVar24;
          iVar26 = piVar18[0x3b];
          puVar21[0x3a] = 0;
          puVar21[0x3b] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x3c] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar24 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x3a] = pvVar12;
          puVar21[0x3c] = (int)pvVar12 + uVar24;
          puVar21[0x3b] = pvVar12;
          uVar24 = piVar18[0x3b] - piVar18[0x3a];
          if (uVar24 >> 2 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x3a],uVar24);
          }
          iVar26 = piVar18[0x3e];
          iVar14 = piVar18[0x3d];
          puVar21[0x3b] = (int)pvVar12 + uVar24;
          puVar21[0x3d] = 0;
          uVar24 = iVar26 - iVar14;
          puVar21[0x3e] = 0;
          puVar21[0x3f] = 0;
          pvVar12 = (void *)0x0;
          if ((int)uVar24 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar24 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar12 = operator_new(uVar24);
          }
          puVar21[0x3d] = pvVar12;
          puVar21[0x3f] = (int)pvVar12 + uVar24;
          puVar21[0x3e] = pvVar12;
          uVar24 = piVar18[0x3e] - piVar18[0x3d];
          if (uVar24 >> 4 != 0) {
            pvVar12 = memmove(pvVar12,(void *)piVar18[0x3d],uVar24);
          }
          iVar16 = piVar18[0x41];
          iVar25 = piVar18[0x40];
          iVar26 = piVar18[0x43];
          iVar14 = piVar18[0x44];
          iVar15 = piVar18[0x42];
          puVar21[0x3e] = (int)pvVar12 + uVar24;
          puVar21[0x41] = iVar16;
          puVar21[0x40] = iVar25;
          puVar21[0x42] = iVar15;
          puVar21[0x43] = iVar26;
          puVar21[0x44] = iVar14;
          iVar14 = piVar18[0x46];
          iVar26 = *(int *)(param_1 + 0x88);
          puVar21[0x45] = piVar18[0x45];
          puVar21[0x46] = iVar14;
          iVar14 = piVar18[0x48];
          iVar15 = piVar18[0x49];
          iVar16 = piVar18[0x4a];
          puVar21[0x47] = piVar18[0x47];
          puVar21[0x48] = iVar14;
          puVar21[0x49] = iVar15;
          puVar21[0x4a] = iVar16;
        }
        local_1b8 = local_1b8 + 0x4b;
      }
      uVar24 = (*(int *)(param_1 + 0x8c) - iVar26 >> 2) * -0x69d0369d;
      iVar14 = iVar22;
      if (uVar24 - 1 == uVar23) {
        if (local_1b8 != local_1b4) {
          if (local_1b8 != (undefined4 *)0x0) {
            FUN_000fc0e8();
            iVar26 = *(int *)(param_1 + 0x88);
            uVar24 = (*(int *)(param_1 + 0x8c) - iVar26 >> 2) * -0x69d0369d;
          }
          uVar23 = uVar23 + 1;
          local_1b8 = local_1b8 + 0x4b;
          if (uVar24 <= uVar23) break;
          goto LAB_000fea34;
        }
        FUN_000fcc0c(&local_1bc,iVar26 + iVar22);
        iVar26 = *(int *)(param_1 + 0x88);
        uVar24 = (*(int *)(param_1 + 0x8c) - iVar26 >> 2) * -0x69d0369d;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar24);
  }
  FUN_000fc7e4(param_1 + 0x88,&local_1bc);
  puVar21 = local_1b8;
  puVar19 = local_1bc;
  if (local_1bc != local_1b8) {
    do {
      puVar20 = puVar19 + 0x4b;
      FUN_000ffaf8(puVar19);
      puVar19 = puVar20;
    } while (puVar21 != puVar20);
    puVar21 = local_1bc;
  }
  if (puVar21 != (undefined4 *)0x0) {
    operator_delete(puVar21);
  }
  return;
}

