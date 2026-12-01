// rea decompile_all
// name: FUN_000721c8
// address: 0x721c8
// body: available
// range: 0x721c8-0x72301 inclusive
// range: 0x72310-0x72313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x72310 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000721c8(uint param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,uint param_6
                 ,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  size_t __n;
  uint *puVar9;
  uint *__dest;
  bool bVar10;
  undefined8 uVar11;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint uStack_3c;
  
  uVar11 = FUN_0004be44();
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  uVar3 = (uint)uVar11;
  *(uint *)(param_4 + 0x1eb8) = param_6;
  *(uint *)(param_4 + 0x1ebc) = param_7;
  local_50 = param_6;
  uStack_4c = param_7;
  local_48 = param_1;
  local_44 = param_2;
  local_40 = param_3;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_4 + 0x1e88));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  puVar9 = *(uint **)(param_4 + 0x1ec4);
  __dest = *(uint **)(param_4 + 0x1ec0);
  iVar4 = ((int)puVar9 - (int)__dest >> 3) * -0x55555555;
  if (0 < iVar4) {
    uVar1 = iVar6 - __dest[1];
    uVar2 = (uint)(uVar3 < *__dest);
    bVar10 = uVar1 == uVar2;
    if (uVar1 == uVar2) {
      bVar10 = uVar3 - *__dest < 600000;
    }
    if (!bVar10) {
      iVar7 = 0;
      puVar5 = __dest;
      do {
        iVar7 = iVar7 + 1;
        if (iVar7 == iVar4) break;
        uVar8 = puVar5[6];
        uVar1 = iVar6 - puVar5[7];
        uVar2 = (uint)(uVar3 < uVar8);
        bVar10 = uVar1 == uVar2;
        if (uVar1 == uVar2) {
          bVar10 = uVar3 - uVar8 < 600000;
        }
        puVar5 = puVar5 + 6;
      } while (!bVar10);
      puVar5 = __dest + iVar7 * 6;
      if (puVar5 != __dest) {
        if (puVar5 == puVar9) {
          __n = 0;
        }
        else {
          __n = (int)puVar9 - (int)puVar5;
          if (((int)__n >> 3) * -0x55555555 != 0) {
            memmove(__dest,puVar5,__n);
            __n = *(int *)(param_4 + 0x1ec4) - (int)puVar5;
          }
        }
        puVar9 = (uint *)((int)__dest + __n);
        *(uint **)(param_4 + 0x1ec4) = puVar9;
      }
    }
  }
  if (puVar9 == *(uint **)(param_4 + 0x1ec8)) {
    FUN_00072110((undefined4 *)(param_4 + 0x1ec0),&local_50);
  }
  else {
    if (puVar9 != (uint *)0x0) {
      *puVar9 = local_50;
      puVar9[1] = uStack_4c;
      puVar9[2] = local_48;
      puVar9[3] = local_44;
      puVar9[4] = local_40;
      puVar9[5] = uStack_3c;
    }
    *(uint **)(param_4 + 0x1ec4) = puVar9 + 6;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_4 + 0x1e88));
  return;
}

