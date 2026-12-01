// rea decompile_all
// name: FUN_00074218
// address: 0x74218
// body: available
// range: 0x74218-0x7448d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7447c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00074218(int *param_1,uint *param_2,uint param_3,int param_4)

{
  void *__dest;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint local_38;
  
  puVar8 = (uint *)param_1[2];
  if (puVar8 == (uint *)param_1[4]) {
    uVar4 = (param_1[3] - param_1[1]) + ((int)puVar8 - *param_1) * 8;
    if (uVar4 == 0x7fffffe0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector<bool>::_M_insert_aux");
    }
    if (uVar4 == 0) {
      local_38 = 4;
    }
    else {
      uVar5 = uVar4 * 2;
      if (CARRY4(uVar4,uVar4)) {
        local_38 = 0xffffffc;
      }
      else {
        if (0x7fffffdf < uVar5) {
          uVar5 = 0x7fffffe0;
        }
        local_38 = (uVar5 + 0x1f >> 5) << 2;
      }
    }
    __dest = operator_new(local_38);
    uVar4 = (int)param_2 - *param_1;
    if (uVar4 >> 2 != 0) {
      memmove(__dest,(void *)*param_1,uVar4);
    }
    puVar8 = (uint *)(uVar4 + (int)__dest);
    if ((int)param_3 < 1) {
      uVar4 = 1;
      puVar1 = (uint *)0x1;
      puVar2 = puVar8;
    }
    else {
      uVar5 = 0;
      uVar9 = param_3;
      puVar2 = param_2;
      do {
        uVar4 = 1 << (uVar5 & 0xff);
        uVar3 = uVar5 + 1;
        uVar6 = *puVar8 & ~uVar4;
        if ((uVar4 & *puVar2) != 0) {
          uVar6 = uVar4 | *puVar8;
        }
        puVar1 = (uint *)(uVar5 + 2);
        if (uVar5 == 0x1f) {
          puVar1 = puVar2 + 1;
          puVar2 = puVar2 + 1;
        }
        uVar4 = 1 << (uVar3 & 0xff);
        *puVar8 = uVar6;
        if (uVar5 == 0x1f) {
          puVar1 = (uint *)0x1;
          uVar4 = 1;
          uVar3 = 0;
          puVar8 = puVar8 + 1;
        }
        uVar9 = uVar9 - 1;
        uVar5 = uVar3;
      } while (uVar9 != 0);
      puVar2 = puVar8;
      if (uVar3 == 0x1f) {
        puVar1 = (uint *)0x0;
        puVar8 = puVar8 + 1;
      }
      else {
      }
    }
    if (param_4 == 0) {
      uVar4 = *puVar2 & ~uVar4;
    }
    else {
      uVar4 = uVar4 | *puVar2;
    }
    *puVar2 = uVar4;
    iVar10 = (param_1[3] - param_3) + (param_1[2] - (int)param_2) * 8;
    if (0 < iVar10) {
      puVar2 = puVar1;
      do {
        uVar9 = 1 << ((uint)puVar2 & 0xff);
        uVar5 = param_3 + 1;
        uVar4 = *puVar8 & ~uVar9;
        if ((1 << (param_3 & 0xff) & *param_2) != 0) {
          uVar4 = uVar9 | *puVar8;
        }
        puVar1 = (uint *)((int)puVar2 + 1);
        if (param_3 == 0x1f) {
          uVar5 = 0;
          param_2 = param_2 + 1;
        }
        if (puVar2 == (uint *)0x1f) {
          puVar1 = (uint *)0x0;
        }
        *puVar8 = uVar4;
        if (puVar2 == (uint *)0x1f) {
          puVar8 = puVar8 + 1;
        }
        iVar10 = iVar10 + -1;
        puVar2 = puVar1;
        param_3 = uVar5;
      } while (iVar10 != 0);
    }
    param_1[2] = (int)puVar8;
    param_1[3] = (int)puVar1;
    FUN_00035f88(param_1);
    *param_1 = (int)__dest;
    param_1[4] = local_38 + (int)__dest;
    param_1[1] = 0;
  }
  else {
    uVar9 = param_1[3];
    uVar4 = uVar9 + 1;
    uVar5 = uVar9 + 0x20;
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
    uVar6 = uVar4 & 0x1f;
    if (-1 < (int)-uVar4) {
      uVar6 = -(-uVar4 & 0x1f);
    }
    bVar12 = (int)uVar6 < 0;
    if (bVar12) {
      uVar6 = uVar6 + 0x20;
    }
    puVar1 = puVar8 + ((int)uVar5 >> 5);
    iVar10 = (uVar9 - param_3) + ((int)puVar8 - (int)param_2) * 8;
    if (bVar12) {
      puVar1 = puVar1 + -1;
    }
    uVar5 = uVar9;
    puVar2 = puVar8;
    if (0 < iVar10) {
      do {
        bVar12 = uVar6 == 0;
        uVar6 = uVar6 - 1;
        uVar3 = 1 << (uVar6 & 0xff);
        if (bVar12) {
          uVar3 = 0x80000000;
          uVar6 = 0x1f;
          puVar1 = puVar1 + -1;
        }
        uVar7 = uVar5 - 1;
        if (uVar5 == 0) {
          puVar2 = puVar2 + -1;
        }
        uVar11 = 1 << (uVar7 & 0xff);
        if (uVar5 == 0) {
          uVar11 = 0x80000000;
          uVar7 = 0x1f;
        }
        uVar5 = *puVar1 & ~uVar3;
        if ((uVar11 & *puVar2) != 0) {
          uVar5 = uVar3 | *puVar1;
        }
        iVar10 = iVar10 + -1;
        *puVar1 = uVar5;
        uVar5 = uVar7;
      } while (iVar10 != 0);
    }
    uVar5 = 1 << (param_3 & 0xff);
    if (param_4 == 0) {
      uVar5 = *param_2 & ~uVar5;
    }
    else {
      uVar5 = uVar5 | *param_2;
    }
    *param_2 = uVar5;
    if (uVar9 == 0x1f) {
      uVar4 = 0;
      param_1[2] = (int)(puVar8 + 1);
    }
    param_1[3] = uVar4;
  }
  return;
}

