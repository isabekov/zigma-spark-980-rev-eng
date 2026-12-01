// rea decompile_all
// name: FUN_0010a7f4
// address: 0x10a7f4
// body: available
// range: 0x10a7f4-0x10a91d inclusive
// range: 0x10a936-0x10a939 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a936 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010a7f4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *__dest;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  size_t __size;
  undefined4 *puVar9;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_190;
  byte local_188;
  undefined1 auStack_124 [260];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = param_3[4];
  iVar6 = param_1[4];
  if (0 < iVar6) {
    __size = iVar6 * 300;
    pvVar2 = malloc(__size);
    memcpy(pvVar2,param_3 + 5,__size);
    uVar7 = ((int)__size >> 2) * -0x69d0369d;
    if (uVar7 == 0) {
      __dest = (undefined4 *)0x0;
    }
    else {
      if (0xda740d < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(__size);
    }
    puVar9 = __dest + iVar6 * 0x4b;
    if (uVar7 != 0) {
      memcpy(__dest,pvVar2,__size);
    }
    free(pvVar2);
    if (puVar9 != __dest) {
      puVar8 = __dest;
      do {
        while( true ) {
          memset(&local_19c,0,0x17c);
          local_19c = *puVar8;
          local_198 = puVar8[1];
          local_188 = local_188 & 0xfc | *(byte *)(puVar8 + 5) & 1 | *(byte *)(puVar8 + 5) & 2;
          local_190 = *(undefined1 *)(puVar8 + 3);
          local_194 = puVar8[2];
          memcpy(auStack_124,puVar8 + 10,0x104);
          pvVar2 = (void *)param_1[6];
          if (pvVar2 != (void *)param_1[7]) break;
          FUN_0010a088(param_1 + 5,&local_19c);
          puVar8 = puVar8 + 0x4b;
          if (puVar9 == puVar8) goto LAB_0010a906;
        }
        pvVar3 = (void *)0x0;
        if (pvVar2 != (void *)0x0) {
          pvVar3 = memcpy(pvVar2,&local_19c,0x17c);
        }
        puVar8 = puVar8 + 0x4b;
        param_1[6] = (int)pvVar3 + 0x17c;
      } while (puVar9 != puVar8);
    }
LAB_0010a906:
    if (__dest != (undefined4 *)0x0) {
      operator_delete(__dest);
    }
  }
  return param_1;
}

