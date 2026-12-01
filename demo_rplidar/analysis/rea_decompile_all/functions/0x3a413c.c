// rea decompile_all
// name: FUN_003a413c
// address: 0x3a413c
// body: available
// range: 0x3a413c-0x3a41af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a4190 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a41ac to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a413c(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1bc) << 0x10 < 0) {
      *(undefined2 *)(param_1 + 0x2a8) = param_2;
    }
    else if (*(char *)(param_1 + 0x29f) == '\0') {
      if (*(byte *)(param_1 + 0x2a0) < 8) {
        FUN_00393eb8(param_1,"png_set_filler is invalid for low bit depth gray output");
        return;
      }
      *(undefined1 *)(param_1 + 0x2a4) = 2;
    }
    else {
      if (*(char *)(param_1 + 0x29f) != '\x02') {
        FUN_00393eb8(param_1,"png_set_filler: inappropriate color type");
        return;
      }
      *(undefined1 *)(param_1 + 0x2a4) = 4;
    }
    if (param_3 == 1) {
      uVar1 = *(uint *)(param_1 + 0x1c0) | 0x80;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffff7f;
    }
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x8000;
    *(uint *)(param_1 + 0x1c0) = uVar1;
  }
  return;
}

