// rea decompile_all
// name: FUN_0014c48c
// address: 0x14c48c
// body: available
// range: 0x14c48c-0x14c6e7 inclusive
// range: 0x14c6fc-0x14c70b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14c708 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0014c48c(uint *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  void *local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  
  memset(param_1,0,0x1814);
  iVar4 = *param_3;
  local_38 = (void *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = 0;
  if (iVar4 == 0) {
    return param_1;
  }
  piVar6 = *(int **)(iVar4 + 0x18);
  piVar10 = *(int **)(iVar4 + 0x1c);
  if (piVar6 == piVar10) {
    return param_1;
  }
  do {
    piVar7 = piVar6 + 1;
    if (*piVar6 != 0) {
      FUN_0014c110(*param_3 + 4,*piVar6 + 4,&local_38);
      FUN_0014c288(piVar6,&local_38);
    }
    piVar6 = piVar7;
  } while (piVar10 != piVar7);
  uVar9 = local_34 - (int)local_38 >> 3;
  *param_1 = uVar9;
  piVar6 = local_2c;
  if (uVar9 < 0x101) {
    if (uVar9 == 0) goto joined_r0x0014c63c;
    fVar13 = *(float *)(param_4 + 0x2c);
    iVar8 = *(int *)(param_4 + 0x38) + -1;
    fVar15 = *(float *)(param_4 + 0x3c);
    iVar4 = iVar8;
    if ((int)uVar9 < 5) {
      iVar4 = 0;
    }
    fVar14 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = fVar14 - *(float *)(param_4 + 0x30);
    if (4 < (int)uVar9) goto LAB_0014c528;
  }
  else {
    fVar16 = *(float *)(param_4 + 0x30);
    uVar9 = 0x100;
    fVar13 = *(float *)(param_4 + 0x2c);
    fVar15 = *(float *)(param_4 + 0x3c);
    fVar14 = (float)VectorSignedToFloat(*(int *)(param_4 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = 0x100;
    fVar14 = fVar14 - fVar16;
LAB_0014c528:
    iVar4 = 0;
    pfVar2 = (float *)(param_1 + 0x405);
    iVar8 = (int)local_38 + 0x6c;
    do {
      iVar4 = iVar4 + 4;
      HintPreloadData(iVar8);
      fVar16 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x6c),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + -0x68),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + -100),(byte)(in_fpscr >> 0x16) & 3
                                         );
      uVar17 = *(undefined4 *)(iVar8 + -0x60);
      *pfVar2 = (fVar16 - fVar13) * fVar15;
      fVar16 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar17 = *(undefined4 *)(iVar8 + -0x5c);
      pfVar2[1] = -((fVar11 - fVar14) * fVar15);
      fVar11 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar17 = *(undefined4 *)(iVar8 + -0x58);
      pfVar2[2] = (fVar12 - fVar13) * fVar15;
      fVar12 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar17 = *(undefined4 *)(iVar8 + -0x54);
      pfVar2[3] = -((fVar16 - fVar14) * fVar15);
      fVar16 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar17 = *(undefined4 *)(iVar8 + -0x50);
      pfVar2[4] = (fVar11 - fVar13) * fVar15;
      fVar11 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      pfVar2[5] = -((fVar12 - fVar14) * fVar15);
      pfVar2[6] = (fVar16 - fVar13) * fVar15;
      pfVar2[7] = -((fVar11 - fVar14) * fVar15);
      pfVar2 = pfVar2 + 8;
      iVar8 = iVar8 + 0x20;
    } while ((uVar9 - 5 & 0xfffffffc) + 4 != iVar4);
  }
  pvVar3 = (void *)(iVar4 * 8 + (int)local_38);
  pfVar2 = (float *)(param_1 + iVar4 * 2 + 0x405);
  do {
    iVar8 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    puVar1 = (undefined4 *)((int)pvVar3 + 4);
    pvVar3 = (void *)((int)pvVar3 + 8);
    fVar11 = (float)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(*(undefined4 *)((int)local_38 + iVar8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    pfVar2[1] = -((fVar11 - fVar14) * fVar15);
    *pfVar2 = (fVar16 - fVar13) * fVar15;
    pfVar2 = pfVar2 + 2;
  } while (iVar4 < (int)uVar9);
joined_r0x0014c63c:
  for (; local_28 != piVar6; piVar6 = piVar6 + 2) {
    while( true ) {
      iVar4 = piVar6[1];
      iVar8 = *piVar6;
      if (iVar4 < iVar8) {
        iVar5 = iVar4;
        iVar4 = iVar8;
      }
      else {
        iVar5 = iVar8;
      }
      iVar8 = iVar5;
      if (iVar5 < 0x100) {
        iVar8 = iVar4;
      }
      if (0xff < iVar8) break;
      uVar9 = iVar5 + (iVar4 * iVar4 + iVar4) / 2;
      if (0x807f < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::set",uVar9,0x8080)
        ;
      }
      piVar6 = piVar6 + 2;
      param_1[(uVar9 >> 5) + 1] = 1 << (uVar9 & 0x1f) | param_1[(uVar9 >> 5) + 1];
      if (piVar6 == local_28) goto LAB_0014c696;
    }
  }
LAB_0014c696:
  if (local_2c != (int *)0x0) {
    operator_delete(local_2c);
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  return param_1;
}

