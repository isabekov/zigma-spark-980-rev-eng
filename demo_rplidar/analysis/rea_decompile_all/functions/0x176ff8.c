// rea decompile_all
// name: FUN_00176ff8
// address: 0x176ff8
// body: available
// range: 0x176ff8-0x17719b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x177198 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00177176) */

void FUN_00176ff8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x94));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  FUN_0002dc6c(param_1 + 0x4c,param_2);
  FUN_0002dc6c(param_1 + 0x58,param_2 + 0xc);
  FUN_0002dc6c(param_1 + 100,param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x24);
  fVar8 = ABS(*(float *)(param_1 + 0xe0));
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x28);
  fVar10 = *(float *)(param_2 + 0x2c);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 == 1e-05) << 0x1e;
  uVar2 = uVar1 | (uint)(1e-05 <= fVar8) << 0x1d;
  *(float *)(param_1 + 0x78) = fVar10;
  fVar11 = *(float *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x80) = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x38);
  *(float *)(param_1 + 0x7c) = fVar11;
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x84) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x88) = uVar5;
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x84),(byte)(uVar2 >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x8c) = uVar6;
  fVar8 = fVar8 - fVar11;
  if (((bool)((byte)(uVar2 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
     (1e-05 < ABS(*(float *)(param_1 + 0xe4)))) {
    if ((0.05 < ABS(fVar10 - *(float *)(param_1 + 0xe0))) ||
       (0.05 < ABS(fVar8 - *(float *)(param_1 + 0xe4)))) {
      *(undefined1 *)(param_1 + 0xf0) = 1;
    }
    else if (*(char *)(param_1 + 0xf0) == '\0') goto LAB_0017709e;
    pfVar4 = *(float **)(param_1 + 0x10);
    for (pfVar7 = *(float **)(param_1 + 0xc); pfVar4 != pfVar7; pfVar7 = pfVar7 + 4) {
      fVar11 = pfVar7[2];
      fVar9 = pfVar7[3];
      pfVar7[2] = fVar10;
      pfVar7[3] = fVar8;
      *pfVar7 = (*pfVar7 - fVar11) + (fVar10 - fVar11) + fVar11;
      pfVar7[1] = (fVar8 - fVar9) + (pfVar7[1] - fVar9) + fVar9;
    }
    pfVar4 = *(float **)(param_1 + 0x1c);
    for (pfVar7 = *(float **)(param_1 + 0x18); pfVar7 != pfVar4; pfVar7 = pfVar7 + 4) {
      fVar11 = *(float *)(param_1 + 0xe0);
      pfVar7[1] = fVar8 + (pfVar7[1] - *(float *)(param_1 + 0xe4));
      *pfVar7 = (*pfVar7 - fVar11) + fVar10;
    }
    *(float *)(param_1 + 0xe0) = fVar10;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    *(float *)(param_1 + 0xe4) = fVar8;
  }
  else {
LAB_0017709e:
    *(float *)(param_1 + 0xe0) = fVar10;
    *(float *)(param_1 + 0xe4) = fVar8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x94));
  return;
}

