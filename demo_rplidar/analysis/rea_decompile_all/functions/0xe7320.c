// rea decompile_all
// name: FUN_000e7320
// address: 0xe7320
// body: available
// range: 0xe7320-0xe7737 inclusive
// range: 0xe7748-0xe786b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe784e to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe7868 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e7320(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  uint in_fpscr;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar20;
  double dVar19;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float __x;
  float local_60;
  float local_5c [2];
  
  puVar8 = *(undefined4 **)(param_1 + 0x25c0);
  if ((uint)((*(int *)(param_1 + 0x25c4) - (int)puVar8 >> 3) * -0x49249249) < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1);
  }
  fVar20 = *(float *)(param_1 + 0x1c);
  pfVar9 = (float *)(param_1 + 0x840);
  fVar13 = (float)VectorSignedToFloat((int)*(short *)(puVar8 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat((int)*(short *)((int)puVar8 + 0x32),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat((int)*(short *)(puVar8 + 0xd),(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat((int)*(short *)(puVar8 + 0x1a),(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat((int)*(short *)((int)puVar8 + 0x6a),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat((int)*(short *)(puVar8 + 0x1b),(byte)(in_fpscr >> 0x16) & 3);
  uVar11 = VectorSignedToFloat(puVar8[0x18] - puVar8[10],(byte)(in_fpscr >> 0x16) & 3);
  uVar12 = VectorSignedToFloat(puVar8[0x19] - puVar8[0xb],(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x82c) = uVar11;
  *(undefined4 *)(param_1 + 0x830) = uVar12;
  *pfVar9 = (fVar13 / fVar20) * 9.8;
  *(float *)(param_1 + 0x844) = (fVar14 / fVar20) * 9.8;
  *(float *)(param_1 + 0x848) = (fVar15 / fVar20) * 9.8;
  *(float *)(param_1 + 0x834) = (fVar16 / fVar20) * 9.8;
  *(float *)(param_1 + 0x838) = (fVar18 / fVar20) * 9.8;
  uVar11 = puVar8[0xe];
  uVar12 = puVar8[0xf];
  *(float *)(param_1 + 0x83c) = (fVar17 / fVar20) * 9.8;
  fVar13 = (float)puVar8[0x12];
  fVar14 = (float)puVar8[0x13];
  fVar16 = (float)puVar8[4];
  fVar15 = (float)puVar8[5];
  dVar22 = (double)__aeabi_ul2d(uVar11,uVar12);
  dVar19 = (double)__aeabi_ul2d(*puVar8,puVar8[1]);
  pfVar5 = *(float **)(param_1 + 0x25e0);
  dVar19 = (dVar22 - dVar19) / 1000000.0;
  *(double *)(param_1 + 0x868) = dVar19;
  fVar13 = (float)((double)(fVar13 - fVar16) / dVar19);
  fVar14 = (float)((double)(fVar14 - fVar15) / dVar19);
  *(float *)(param_1 + 0x25d4) = fVar13;
  *(float *)(param_1 + 0x25d8) = fVar14;
  *(float *)(param_1 + 0x25cc) = fVar13;
  *(float *)(param_1 + 0x25d0) = fVar14;
  if (pfVar5 == *(float **)(param_1 + 0x25e4)) {
    FUN_0002f564(param_1 + 0x25dc);
    puVar8 = *(undefined4 **)(param_1 + 0x25c0);
    if ((uint)((*(int *)(param_1 + 0x25c4) - (int)puVar8 >> 3) * -0x49249249) < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1);
    }
  }
  else {
    if (pfVar5 != (float *)0x0) {
      fVar13 = *(float *)(param_1 + 0x25d0);
      *pfVar5 = *(float *)(param_1 + 0x25cc);
      pfVar5[1] = fVar13;
    }
    *(float **)(param_1 + 0x25e0) = pfVar5 + 2;
  }
  fVar16 = (float)puVar8[3];
  fVar24 = (float)puVar8[0x11];
  fVar23 = (float)puVar8[0x12] - (float)*(undefined8 *)(puVar8 + 4);
  fVar21 = (float)puVar8[0x13] - (float)((ulonglong)*(undefined8 *)(puVar8 + 4) >> 0x20);
  *(float *)(param_1 + 0x7d4) = fVar24 - fVar16;
  *(float *)(param_1 + 0x7d8) = fVar23;
  *(float *)(param_1 + 0x7dc) = fVar21;
  fVar17 = *(float *)(param_1 + 0x38);
  sincosf(fVar17,local_5c,&local_60);
  fVar18 = local_5c[0];
  fVar13 = local_60;
  *(float *)(param_1 + 0x7bc) = fVar17;
  fVar25 = *(float *)(param_1 + 0x3c);
  sincosf(fVar25,local_5c,&local_60);
  fVar20 = local_5c[0];
  fVar14 = local_60;
  *(float *)(param_1 + 0x7c0) = fVar25;
  __x = *(float *)(param_1 + 0x40);
  sincosf(__x,local_5c,&local_60);
  fVar1 = local_5c[0];
  fVar15 = local_60;
  fVar17 = (fVar24 - fVar16) + fVar17;
  *(float *)(param_1 + 0x7c4) = __x;
  sincosf(fVar17,local_5c,&local_60);
  fVar24 = local_5c[0];
  fVar16 = local_60;
  fVar23 = fVar23 + fVar25;
  *(float *)(param_1 + 0x7c8) = fVar17;
  sincosf(fVar23,local_5c,&local_60);
  fVar25 = local_5c[0];
  fVar17 = local_60;
  fVar21 = fVar21 + __x;
  *(float *)(param_1 + 0x7cc) = fVar23;
  sincosf(fVar21,local_5c,&local_60);
  *(float *)(param_1 + 2000) = fVar21;
  *(float *)(param_1 + 0x7e4) = fVar14 * fVar13;
  *(float *)(param_1 + 0x7f0) = fVar20 * fVar13 * fVar1 - fVar15 * fVar18;
  pfVar5 = *(float **)(param_1 + 0x88c);
  *(float *)(param_1 + 0x7fc) = fVar20 * fVar13 * fVar15 - fVar18 * fVar1;
  *(float *)(param_1 + 0x7e8) = fVar18 * fVar14;
  *(float *)(param_1 + 0x7f4) = fVar15 * fVar13 + fVar18 * fVar20 * fVar1;
  *(float *)(param_1 + 0x800) = fVar1 * fVar13 + fVar18 * fVar20 * fVar15;
  *(float *)(param_1 + 0x7ec) = -fVar20;
  *(float *)(param_1 + 0x7f8) = fVar1 * fVar14;
  *(float *)(param_1 + 0x804) = fVar15 * fVar14;
  *(float *)(param_1 + 0x808) = fVar17 * fVar16;
  *(float *)(param_1 + 0x814) = fVar25 * fVar16 * local_5c[0] - local_60 * fVar24;
  *(float *)(param_1 + 0x820) = fVar25 * fVar16 * local_60 - fVar24 * local_5c[0];
  *(float *)(param_1 + 0x80c) = fVar24 * fVar17;
  *(float *)(param_1 + 0x818) = local_60 * fVar16 + fVar24 * fVar25 * local_5c[0];
  *(float *)(param_1 + 0x824) = local_5c[0] * fVar16 + fVar24 * fVar25 * local_60;
  *(float *)(param_1 + 0x810) = -fVar25;
  *(float *)(param_1 + 0x81c) = local_5c[0] * fVar17;
  *(float *)(param_1 + 0x828) = local_60 * fVar17;
  if (pfVar5 == *(float **)(param_1 + 0x890)) {
    FUN_000b53bc(param_1 + 0x888,pfVar9);
    pfVar5 = *(float **)(param_1 + 0x88c);
  }
  else {
    if (pfVar5 != (float *)0x0) {
      fVar13 = *(float *)(param_1 + 0x844);
      fVar14 = *(float *)(param_1 + 0x848);
      *pfVar5 = *pfVar9;
      pfVar5[1] = fVar13;
      pfVar5[2] = fVar14;
    }
    pfVar5 = pfVar5 + 3;
    *(float **)(param_1 + 0x88c) = pfVar5;
  }
  pfVar9 = *(float **)(param_1 + 0x888);
  if (10 < (uint)(((int)pfVar5 - (int)pfVar9 >> 2) * -0x55555555)) {
    pfVar6 = pfVar9 + 3;
    if ((pfVar6 != pfVar5) && (iVar4 = ((int)pfVar5 - (int)pfVar6 >> 2) * -0x55555555, 0 < iVar4)) {
      fVar13 = pfVar9[2];
      fVar14 = pfVar9[1];
      fVar15 = *pfVar9;
      do {
        iVar4 = iVar4 + -1;
        pfVar6[-3] = *pfVar6;
        *pfVar6 = fVar15;
        pfVar6[-2] = pfVar6[1];
        pfVar6[1] = fVar14;
        pfVar6[-1] = pfVar6[2];
        pfVar6[2] = fVar13;
        pfVar6 = pfVar6 + 3;
      } while (iVar4 != 0);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x25dc);
    puVar3 = *(undefined4 **)(param_1 + 0x25e0);
    *(float **)(param_1 + 0x88c) = pfVar5 + -3;
    puVar8 = puVar2 + 2;
    if ((puVar8 != puVar3) && (iVar4 = (int)puVar3 - (int)puVar8 >> 3, 0 < iVar4)) {
      uVar12 = puVar2[1];
      uVar11 = *puVar2;
      do {
        uVar10 = *puVar8;
        puVar7 = puVar8 + 2;
        *puVar8 = uVar11;
        puVar8[-2] = uVar10;
        puVar8[-1] = puVar8[1];
        puVar8[1] = uVar12;
        puVar8 = puVar7;
      } while (puVar7 != puVar2 + (iVar4 + 1) * 2);
    }
    *(undefined4 **)(param_1 + 0x25e0) = puVar3 + -2;
    FUN_000e5ab8(param_1);
    FUN_000e5c38(param_1);
    if (*(float *)(param_1 + 0x858) < *(float *)(param_1 + 8)) {
      if (*(float *)(param_1 + 0x85c) < *(float *)(param_1 + 8)) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x84c);
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x850);
        return;
      }
    }
  }
  return;
}

