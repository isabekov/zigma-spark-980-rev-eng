// rea decompile_all
// name: FUN_0039ffa8
// address: 0x39ffa8
// body: available
// range: 0x39ffa8-0x3a01c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a01c4 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ffa8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if (param_3 == 0x20) {
    FUN_0039f908(param_1,&local_60);
    iVar1 = FUN_0039faa4(param_1,0);
    if (iVar1 == 0) {
      local_28 = (uint)local_5f * 0x10000 + (uint)local_60 * 0x1000000 + (uint)local_5d +
                 (uint)local_5e * 0x100;
      local_40 = (uint)local_57 * 0x10000 + (uint)local_58 * 0x1000000 + (uint)local_55 +
                 (uint)local_56 * 0x100;
      local_28 = local_28 | (int)local_28 >> 0x1f;
      local_24 = (uint)local_5b * 0x10000 + (uint)local_5c * 0x1000000 + (uint)local_59 +
                 (uint)local_5a * 0x100;
      local_3c = (uint)local_53 * 0x10000 + (uint)local_54 * 0x1000000 + (uint)local_51 +
                 (uint)local_52 * 0x100;
      local_24 = local_24 | (int)local_24 >> 0x1f;
      local_40 = local_40 | (int)local_40 >> 0x1f;
      local_38 = (uint)local_4f * 0x10000 + (uint)local_50 * 0x1000000 + (uint)local_4d +
                 (uint)local_4e * 0x100;
      local_34 = (uint)local_4b * 0x10000 + (uint)local_4c * 0x1000000 + (uint)local_49 +
                 (uint)local_4a * 0x100;
      local_3c = local_3c | (int)local_3c >> 0x1f;
      local_38 = local_38 | (int)local_38 >> 0x1f;
      local_34 = local_34 | (int)local_34 >> 0x1f;
      local_30 = (uint)local_47 * 0x10000 + (uint)local_48 * 0x1000000 + (uint)local_45 +
                 (uint)local_46 * 0x100;
      local_30 = local_30 | (int)local_30 >> 0x1f;
      local_2c = (uint)local_43 * 0x10000 + (uint)local_44 * 0x1000000 + (uint)local_41 +
                 (uint)local_42 * 0x100;
      local_2c = local_2c | (int)local_2c >> 0x1f;
      if (local_2c == 0xffffffff ||
          (local_30 == 0xffffffff ||
          (local_34 == 0xffffffff ||
          (local_38 == 0xffffffff ||
          (local_3c == 0xffffffff ||
          (local_40 == 0xffffffff || (local_28 == 0xffffffff || local_24 == 0xffffffff))))))) {
        FUN_00393eec(param_1,"invalid values");
      }
      else {
        uVar2 = (uint)*(ushort *)(param_1 + 0x46e);
        if (-1 < (int)(uVar2 << 0x10)) {
          if ((int)(uVar2 << 0x1b) < 0) {
            *(ushort *)(param_1 + 0x46e) = ~((ushort)~(ushort)((uVar2 << 0x11) >> 0x10) >> 1);
            FUN_00390724(param_1,param_2);
            FUN_00393eec(param_1,"duplicate");
          }
          else {
            *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 0x10;
            FUN_003921c0(param_1,param_1 + 0x424,&local_40,1);
            FUN_00390724(param_1,param_2);
          }
        }
      }
    }
  }
  else {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"invalid");
  }
  return;
}

