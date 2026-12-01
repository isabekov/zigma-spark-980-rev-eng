// rea decompile_all
// name: FUN_001275ec
// address: 0x1275ec
// body: available
// range: 0x1275ec-0x12776d inclusive
// range: 0x127790-0x127793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x127790 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001275ec(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 *local_1d8;
  int local_1d4;
  void *local_1cc [3];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined1 *local_1ac [2];
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [124];
  undefined4 local_118;
  undefined4 uStack_114;
  
  uVar3 = FUN_00029eac();
  iVar4 = FUN_0011990c(uVar3,1);
  if (iVar4 == 0) {
    uVar3 = FUN_00029eac();
    FUN_00127274(&local_1d8,uVar3,1);
    uVar8 = (local_1d4 - (int)local_1d8 >> 2) * -0x2b1da461;
    if (0 < (int)uVar8) {
      uVar9 = 0;
      puVar2 = local_1d8;
      while( true ) {
        puVar1 = puVar2;
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar8) break;
        puVar2 = puVar1 + 0x5f;
        if ((int)(uVar9 * -0x80000000) < 0) {
          *(byte *)(puVar1 + 100) = *(byte *)(puVar1 + 100) & 0xfe | 2;
        }
      }
    }
    if (3 < uVar8) {
      local_1d8[0xbf] = 3;
      local_1d8[0x11e] = 2;
    }
    uVar3 = FUN_00029eac();
    FUN_00122d98(uVar3,&local_1d8,1);
    uVar3 = FUN_00029eac();
    FUN_00108fac(uVar3,2,1);
    puVar2 = local_1d8;
    pvVar5 = memcpy(auStack_194,local_1d8,0x17c);
    local_1c0 = *puVar2;
    iVar4 = (int)puVar2[0x1e] / 2;
    local_1bc = local_118;
    uStack_1b8 = uStack_114;
    local_1b4 = *(undefined4 *)((int)pvVar5 + iVar4 * 8 + 0x7c);
    uStack_1b0 = *(undefined4 *)((int)pvVar5 + iVar4 * 8 + 0x80);
    uVar3 = FUN_00029eac();
    FUN_001248bc(uVar3,&local_1c0,1,0);
    local_1e0 = 0;
    uStack_1dc = 1;
    uVar3 = FUN_00029eac();
    FUN_00127060(uVar3,&local_1e0,1,0);
    uVar3 = FUN_00029eac();
    uVar6 = FUN_00029eac();
    FUN_00127274(local_1cc,uVar6,1);
    FUN_00122d98(uVar3,local_1cc,1);
    if (local_1cc[0] != (void *)0x0) {
      operator_delete(local_1cc[0]);
    }
    iVar4 = FUN_00029eac();
    iVar7 = pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x100));
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar7);
    }
    FUN_00103b6c(iVar4,iVar4 + 0x54);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x100));
    FUN_00030b88();
    FUN_000bbcb0();
    uVar3 = FUN_00030b88();
    FUN_001019b8(local_1ac,"map_with_rooms");
    FUN_000af210(uVar3,local_1ac,1);
    if (local_1ac[0] != auStack_1a4) {
      operator_delete(local_1ac[0]);
    }
    if (local_1d8 != (undefined4 *)0x0) {
      operator_delete(local_1d8);
      return;
    }
  }
  return;
}

