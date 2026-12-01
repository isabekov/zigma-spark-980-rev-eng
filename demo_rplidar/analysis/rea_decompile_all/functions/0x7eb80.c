// rea decompile_all
// name: FUN_0007eb80
// address: 0x7eb80
// body: available
// range: 0x7eb80-0x7ed19 inclusive
// range: 0x7ed26-0x7ed29 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7ed26 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007ed14) */

void FUN_0007eb80(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  
  FUN_000655f8();
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  *(undefined4 *)(param_1 + 0x27c4) = *(undefined4 *)(param_1 + 0xe5c);
  fVar12 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xe58) + -1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x27bc) = *(undefined4 *)(param_1 + 0xe54);
  *(int *)(param_1 + 0x27c0) = *(int *)(param_1 + 0xe58);
  *(undefined4 *)(param_1 + 0x27ac) = *(undefined4 *)(param_1 + 0x27a4);
  *(int *)(param_1 + 0x27b8) = (int)(fVar12 - *(float *)(param_1 + 0xe50));
  *(int *)(param_1 + 0x27b4) = (int)*(float *)(param_1 + 0xe4c);
  *(undefined4 *)(param_1 + 0x27a8) = *(undefined4 *)(param_1 + 0x27a0);
  FUN_0007231c(param_1 + 0x27a0);
  uVar5 = *(uint *)(param_1 + 0x27a4);
  uVar6 = *(int *)(param_1 + 0x27c0) * *(int *)(param_1 + 0x27bc);
  puVar4 = *(uint **)(param_1 + 0x27a0);
  uVar3 = (*(int *)(param_1 + 0x27ac) - uVar5) + (*(int *)(param_1 + 0x27a8) - (int)puVar4) * 8;
  if (uVar6 < uVar3) {
    uVar6 = uVar6 + uVar5;
    uVar3 = uVar6 & 0x1f;
    if (-1 < (int)-uVar6) {
      uVar3 = -(-uVar6 & 0x1f);
    }
    puVar7 = puVar4 + ((int)uVar6 >> 5);
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 0x20;
      puVar7 = puVar7 + -1;
    }
    *(uint **)(param_1 + 0x27a8) = puVar7;
    *(uint *)(param_1 + 0x27ac) = uVar3;
  }
  else {
    FUN_000377cc(param_1 + 0x27a0,*(int *)(param_1 + 0x27a8),*(int *)(param_1 + 0x27ac),
                 uVar6 - uVar3,0);
    puVar4 = *(uint **)(param_1 + 0x27a0);
    uVar5 = *(uint *)(param_1 + 0x27a4);
  }
  pbVar9 = *(byte **)(param_1 + 0xe30);
  pbVar1 = *(byte **)(param_1 + 0xe2c);
  while (pbVar9 != pbVar1) {
    uVar10 = 1 << (uVar5 & 0xff);
    pbVar8 = pbVar1 + 1;
    uVar6 = uVar5 + 1;
    uVar3 = *puVar4 & ~uVar10;
    if ((*pbVar1 & 0x20) != 0) {
      uVar3 = uVar10 | *puVar4;
    }
    bVar11 = uVar5 == 0x1f;
    if (bVar11) {
      uVar6 = 0;
    }
    *puVar4 = uVar3;
    pbVar1 = pbVar8;
    uVar5 = uVar6;
    if (bVar11) {
      puVar4 = puVar4 + 1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return;
}

