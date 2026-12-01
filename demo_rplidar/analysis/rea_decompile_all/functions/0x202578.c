// rea decompile_all
// name: FUN_00202578
// address: 0x202578
// body: available
// range: 0x202578-0x2026ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2026ec to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00202578(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 *param_7,int param_8)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double __x;
  double dVar13;
  double dVar14;
  double local_c0 [7];
  double *local_88;
  int local_84;
  double *local_80;
  undefined1 *local_7c;
  double local_78;
  double local_70;
  undefined1 local_61 [5];
  
  local_80 = local_c0;
  sincos(*(double *)(param_7 + 4),&local_70,&local_78);
  pdVar1 = local_80;
  dVar13 = local_78 * 0.0 - local_70;
  dVar11 = (double)VectorSignedToFloat(param_6 / 2,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)VectorSignedToFloat(param_5 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = param_7[1];
  uVar6 = param_7[2];
  uVar7 = param_7[3];
  *(undefined4 *)(local_80 + 4) = *param_7;
  *(undefined4 *)((int)pdVar1 + 0x24) = uVar5;
  *(undefined4 *)(pdVar1 + 5) = uVar6;
  *(undefined4 *)((int)pdVar1 + 0x2c) = uVar7;
  pdVar1 = local_80;
  dVar14 = dVar12 * local_70 + dVar11 * local_78 + local_80[4];
  dVar11 = (dVar11 * local_70 - dVar12 * local_78) + local_80[5];
  local_80[2] = dVar14;
  pdVar1[3] = dVar11;
  if (0 < param_6) {
    local_84 = 0;
    local_88 = local_80 + 2;
    local_7c = local_61;
    do {
      pdVar1 = local_80;
      uVar5 = *(undefined4 *)((int)local_88 + 4);
      uVar6 = *(undefined4 *)(local_88 + 1);
      uVar7 = *(undefined4 *)((int)local_88 + 0xc);
      *(undefined4 *)local_80 = *(undefined4 *)local_88;
      *(undefined4 *)((int)pdVar1 + 4) = uVar5;
      *(undefined4 *)(pdVar1 + 1) = uVar6;
      *(undefined4 *)((int)pdVar1 + 0xc) = uVar7;
      if (0 < param_5) {
        __x = *pdVar1;
        iVar9 = 0;
        dVar12 = pdVar1[1];
        do {
          uVar2 = lround(__x);
          lVar3 = lround(dVar12);
          uVar8 = ~uVar2 >> 0x1f;
          if (param_3 <= (int)uVar2) {
            uVar8 = 0;
          }
          if (lVar3 < 0) {
            uVar8 = 0;
          }
          if (param_4 <= lVar3) {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
            local_61[0] = *(undefined1 *)(param_3 * lVar3 + *param_2 + uVar2);
            if (*(int *)(param_8 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            iVar4 = (**(code **)(param_8 + 0xc))(param_8,local_7c);
            if (iVar4 != 0) {
              return iVar4;
            }
          }
          iVar9 = iVar9 + 1;
          __x = __x + dVar13;
          dVar12 = dVar12 + local_78 + local_70 * 0.0;
        } while (param_5 != iVar9);
      }
      pdVar1 = local_80;
      dVar14 = dVar14 + -local_78 + -(local_70 * 0.0);
      dVar11 = dVar11 + dVar13;
      local_84 = local_84 + 1;
      bVar10 = param_6 != local_84;
      local_80[2] = dVar14;
      pdVar1[3] = dVar11;
    } while (bVar10);
  }
  return 0;
}

