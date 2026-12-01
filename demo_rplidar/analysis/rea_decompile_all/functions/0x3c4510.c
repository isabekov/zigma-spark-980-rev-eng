// rea decompile_all
// name: FUN_003c4510
// address: 0x3c4510
// body: available
// range: 0x3c4510-0x3c47cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c47cc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4510(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  int *__src;
  undefined4 *puVar3;
  uint uVar4;
  uint __n;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *__dest;
  undefined4 uVar11;
  
  puVar6 = (undefined4 *)param_1[6];
  if (puVar6 != (undefined4 *)(param_1[8] + -0x58)) {
    iVar7 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      uVar5 = *param_2;
      *param_2 = 0;
      *puVar6 = uVar5;
      puVar3 = param_2 + 3;
      puVar6[1] = puVar6 + 3;
      if ((undefined4 *)param_2[1] == puVar3) {
        uVar11 = param_2[4];
        uVar9 = param_2[5];
        uVar5 = param_2[6];
        puVar6[3] = *puVar3;
        puVar6[4] = uVar11;
        puVar6[5] = uVar9;
        puVar6[6] = uVar5;
      }
      else {
        puVar6[1] = (undefined4 *)param_2[1];
        puVar6[3] = param_2[3];
      }
      uVar1 = *(undefined1 *)(param_2 + 10);
      puVar6[2] = param_2[2];
      param_2[1] = puVar3;
      param_2[2] = 0;
      *(undefined1 *)(param_2 + 3) = 0;
      *(undefined1 *)(puVar6 + 10) = uVar1;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      FUN_003c83d4(puVar6 + 1);
      param_2[2] = 0;
      *(undefined1 *)param_2[1] = 0;
      FUN_003c83d4(param_2 + 1);
      puVar3 = param_2 + 0xd;
      puVar6[0xb] = puVar6 + 0xd;
      if ((undefined4 *)param_2[0xb] == puVar3) {
        uVar11 = param_2[0xe];
        uVar9 = param_2[0xf];
        uVar5 = param_2[0x10];
        puVar6[0xd] = *puVar3;
        puVar6[0xe] = uVar11;
        puVar6[0xf] = uVar9;
        puVar6[0x10] = uVar5;
      }
      else {
        puVar6[0xb] = (undefined4 *)param_2[0xb];
        puVar6[0xd] = param_2[0xd];
      }
      uVar1 = *(undefined1 *)(param_2 + 0x14);
      puVar6[0xc] = param_2[0xc];
      param_2[0xb] = puVar3;
      param_2[0xc] = 0;
      *(undefined1 *)(param_2 + 0xd) = 0;
      *(undefined1 *)(puVar6 + 0x14) = uVar1;
      puVar6[0x11] = 0;
      puVar6[0x12] = 0;
      puVar6[0x13] = 0;
      FUN_003c83d4(puVar6 + 0xb);
      param_2[0xc] = 0;
      *(undefined1 *)param_2[0xb] = 0;
      FUN_003c83d4(param_2 + 0xb);
      *(undefined1 *)(puVar6 + 0x15) = *(undefined1 *)(param_2 + 0x15);
      iVar7 = param_1[6];
    }
    param_1[6] = iVar7 + 0x58;
    return;
  }
  piVar8 = (int *)param_1[9];
  uVar4 = param_1[1];
  if (uVar4 - ((int)piVar8 - *param_1 >> 2) < 2) {
    __src = (int *)param_1[5];
    iVar7 = (int)piVar8 - (int)__src >> 2;
    iVar10 = iVar7 + 2;
    if ((uint)(iVar10 * 2) < uVar4) {
      __dest = (int *)(*param_1 + (uVar4 - iVar10 >> 1) * 4);
      if (__dest < __src) {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove(__dest,__src,uVar4);
        }
      }
      else {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar7 + 1) * 4 - uVar4)),__src,uVar4);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = uVar4 * 2 + 2;
        if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
      }
      pvVar2 = operator_new(uVar4 << 2);
      __dest = (int *)((int)pvVar2 + (uVar4 - iVar10 >> 1) * 4);
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar2;
      param_1[1] = uVar4;
    }
    iVar10 = *__dest;
    param_1[5] = (int)__dest;
    piVar8 = __dest + iVar7;
    param_1[3] = iVar10;
    param_1[4] = iVar10 + 0x1b8;
    iVar7 = __dest[iVar7];
    param_1[9] = (int)piVar8;
    param_1[7] = iVar7;
    param_1[8] = iVar7 + 0x1b8;
  }
  pvVar2 = operator_new(0x1b8);
  piVar8[1] = (int)pvVar2;
  puVar6 = (undefined4 *)param_1[6];
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = *param_2;
    *param_2 = 0;
    *puVar6 = uVar5;
    puVar3 = param_2 + 3;
    puVar6[1] = puVar6 + 3;
    if ((undefined4 *)param_2[1] == puVar3) {
      uVar11 = param_2[4];
      uVar9 = param_2[5];
      uVar5 = param_2[6];
      puVar6[3] = *puVar3;
      puVar6[4] = uVar11;
      puVar6[5] = uVar9;
      puVar6[6] = uVar5;
    }
    else {
      puVar6[1] = (undefined4 *)param_2[1];
      puVar6[3] = param_2[3];
    }
    uVar1 = *(undefined1 *)(param_2 + 10);
    puVar6[2] = param_2[2];
    param_2[1] = puVar3;
    param_2[2] = 0;
    *(undefined1 *)(param_2 + 3) = 0;
    *(undefined1 *)(puVar6 + 10) = uVar1;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    FUN_003c83d4(puVar6 + 1);
    param_2[2] = 0;
    *(undefined1 *)param_2[1] = 0;
    FUN_003c83d4(param_2 + 1);
    puVar3 = param_2 + 0xd;
    puVar6[0xb] = puVar6 + 0xd;
    if ((undefined4 *)param_2[0xb] == puVar3) {
      uVar11 = param_2[0xe];
      uVar9 = param_2[0xf];
      uVar5 = param_2[0x10];
      puVar6[0xd] = *puVar3;
      puVar6[0xe] = uVar11;
      puVar6[0xf] = uVar9;
      puVar6[0x10] = uVar5;
    }
    else {
      puVar6[0xb] = (undefined4 *)param_2[0xb];
      puVar6[0xd] = param_2[0xd];
    }
    uVar1 = *(undefined1 *)(param_2 + 0x14);
    puVar6[0xc] = param_2[0xc];
    param_2[0xb] = puVar3;
    param_2[0xc] = 0;
    *(undefined1 *)(param_2 + 0xd) = 0;
    *(undefined1 *)(puVar6 + 0x14) = uVar1;
    puVar6[0x11] = 0;
    puVar6[0x12] = 0;
    puVar6[0x13] = 0;
    FUN_003c83d4(puVar6 + 0xb);
    param_2[0xc] = 0;
    *(undefined1 *)param_2[0xb] = 0;
    FUN_003c83d4(param_2 + 0xb);
    *(undefined1 *)(puVar6 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  }
  iVar7 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar7;
  param_1[6] = iVar7;
  param_1[8] = iVar7 + 0x1b8;
  return;
}

