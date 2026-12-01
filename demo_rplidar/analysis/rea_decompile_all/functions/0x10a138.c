// rea decompile_all
// name: FUN_0010a138
// address: 0x10a138
// body: available
// range: 0x10a138-0x10a2ab inclusive
// range: 0x10a2c4-0x10a2c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a2c4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010a138(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  void *__dest;
  void *pvVar7;
  void *local_1b0;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  byte local_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_12c [264];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = param_3[4];
  if (0 < (int)param_1[4]) {
    __size = param_1[4] * 0x13c;
    pvVar2 = malloc(__size);
    memcpy(pvVar2,param_3 + 5,__size);
    uVar5 = ((int)__size >> 2) * 0x613716af;
    if (uVar5 == 0) {
      local_1b0 = (void *)0x0;
    }
    else {
      if (0xcf6474 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_1b0 = operator_new(__size);
    }
    pvVar7 = (void *)((int)local_1b0 + __size);
    if (uVar5 != 0) {
      memcpy(local_1b0,pvVar2,__size);
    }
    free(pvVar2);
    if (pvVar7 != local_1b0) {
      puVar6 = (undefined4 *)((int)local_1b0 + 0x18);
      pvVar2 = local_1b0;
      do {
        while( true ) {
          memset(&local_1a4,0,0x17c);
          local_1a4 = puVar6[-6];
          local_1a0 = puVar6[-5];
          local_190 = local_190 & 0xfc | *(byte *)((int)pvVar2 + 0x14) & 1 |
                      *(byte *)((int)pvVar2 + 0x14) & 2;
          local_19c = puVar6[-4];
          local_198 = *(undefined1 *)(puVar6 + -3);
          memcpy(auStack_12c,puVar6 + 8,0x104);
          local_18c = *puVar6;
          uStack_188 = puVar6[1];
          uStack_184 = puVar6[2];
          uStack_180 = puVar6[3];
          __dest = (void *)param_1[6];
          local_17c = puVar6[4];
          uStack_178 = puVar6[5];
          uStack_174 = puVar6[6];
          uStack_170 = puVar6[7];
          if (__dest != (void *)param_1[7]) break;
          FUN_0010a088(param_1 + 5,&local_1a4);
          pvVar2 = (void *)((int)pvVar2 + 0x13c);
          puVar6 = puVar6 + 0x4f;
          if (pvVar7 == pvVar2) goto LAB_0010a296;
        }
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        pvVar2 = (void *)((int)pvVar2 + 0x13c);
        param_1[6] = (int)__dest + 0x17c;
        puVar6 = puVar6 + 0x4f;
      } while (pvVar7 != pvVar2);
    }
LAB_0010a296:
    if (local_1b0 != (void *)0x0) {
      operator_delete(local_1b0);
    }
  }
  return param_1;
}

