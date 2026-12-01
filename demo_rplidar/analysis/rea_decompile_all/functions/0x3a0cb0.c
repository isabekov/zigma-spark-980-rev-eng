// rea decompile_all
// name: FUN_003a0cb0
// address: 0x3a0cb0
// body: available
// range: 0x3a0cb0-0x3a0f39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0f36 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a0cb0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 local_224;
  undefined1 local_223;
  undefined2 auStack_222 [257];
  
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) == 2) {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x19 < 0)) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"duplicate");
      return;
    }
    uVar4 = param_3 >> 1;
    bVar7 = uVar4 == 0x100;
    if (uVar4 < 0x101) {
      bVar7 = *(ushort *)(param_1 + 0x290) == uVar4;
    }
    if (!bVar7) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"invalid");
      return;
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      if (0x10 < uVar4) {
        uVar2 = (uVar4 - 0x11 & 0xfffffff0) + 0x10;
        puVar3 = auStack_222 + 0xb;
        uVar6 = uVar5;
        do {
          HintPreloadData(puVar3);
          FUN_0039f908(param_1,&local_224,2);
          uVar6 = uVar6 + 0x10;
          puVar3[-10] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-9] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-8] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-7] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-6] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-5] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-4] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-3] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-2] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[-1] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          *puVar3 = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[1] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[2] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[3] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[4] = CONCAT11(local_224,local_223);
          FUN_0039f908(param_1,&local_224,2);
          puVar3[5] = CONCAT11(local_224,local_223);
          uVar5 = uVar2;
          puVar3 = puVar3 + 0x10;
        } while (uVar2 != uVar6);
      }
      puVar3 = auStack_222 + uVar5;
      do {
        uVar5 = uVar5 + 1;
        FUN_0039f908(param_1,&local_224,2);
        puVar3 = puVar3 + 1;
        *puVar3 = CONCAT11(local_224,local_223);
      } while (uVar5 < uVar4);
    }
    iVar1 = FUN_0039faa4(param_1,0);
    if (iVar1 == 0) {
      FUN_003a2fec(param_1,param_2,auStack_222 + 1);
    }
  }
  else {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
  }
  return;
}

