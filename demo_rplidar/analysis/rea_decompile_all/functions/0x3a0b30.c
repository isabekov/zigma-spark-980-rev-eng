// rea decompile_all
// name: FUN_003a0b30
// address: 0x3a0b30
// body: available
// range: 0x3a0b30-0x3a0c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0c98 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a0b30(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  byte local_24 [2];
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  
  uVar4 = *(uint *)(param_1 + 0x1bc);
  uVar3 = uVar4 & 1;
  if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((int)(uVar4 << 0x1d) < 0) {
LAB_003a0b7c:
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if (*(byte *)(param_1 + 0x29f) == 3) {
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_003a0b7c;
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) goto LAB_003a0ba0;
  }
  else {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) {
LAB_003a0ba0:
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"duplicate");
      return;
    }
    if ((*(byte *)(param_1 + 0x29f) & 2) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 6;
    }
  }
  if (uVar3 == param_3) {
    FUN_0039f908(param_1,&local_2c,uVar3);
    iVar2 = FUN_0039faa4(param_1,0);
    if (iVar2 == 0) {
      bVar1 = *(byte *)(param_1 + 0x29f);
      if (bVar1 == 3) {
        local_24[0] = local_2c;
        if ((param_2 == 0) || (*(ushort *)(param_2 + 0x14) == 0)) {
          local_1e = 0;
          local_20 = 0;
          local_22 = 0;
        }
        else {
          if ((uint)*(ushort *)(param_2 + 0x14) <= (uint)local_2c) {
            FUN_00393eec(param_1,"invalid index");
            return;
          }
          iVar2 = (uint)local_2c * 3;
          iVar5 = iVar2 + *(int *)(param_1 + 0x28c);
          local_22 = (ushort)*(byte *)(*(int *)(param_1 + 0x28c) + iVar2);
          local_20 = (ushort)*(byte *)(iVar5 + 1);
          local_1e = (ushort)*(byte *)(iVar5 + 2);
        }
        local_1c = 0;
      }
      else {
        local_24[0] = bVar1 & 2;
        if ((bVar1 & 2) == 0) {
          local_22 = CONCAT11(local_2c,local_2b);
          local_20 = local_22;
          local_1e = local_22;
          local_1c = local_22;
        }
        else {
          local_22 = CONCAT11(local_2c,local_2b);
          local_24[0] = 0;
          local_20 = CONCAT11(local_2a,local_29);
          local_1c = 0;
          local_1e = CONCAT11(local_28,local_27);
        }
      }
      FUN_003a2cec(param_1,param_2,local_24);
    }
  }
  else {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"invalid");
  }
  return;
}

