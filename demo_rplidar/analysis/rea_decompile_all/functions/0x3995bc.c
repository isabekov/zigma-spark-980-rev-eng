// rea decompile_all
// name: FUN_003995bc
// address: 0x3995bc
// body: available
// range: 0x3995bc-0x399659 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39963a to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x399646 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003995bc(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + 0x1c0);
    if ((int)(uVar3 << 0x19) < 0) {
      FUN_00393eb8(param_1,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    *(uint *)(param_1 + 0x1c0) = uVar3 | 0x4000;
    if (param_2 != (undefined4 *)0x0) {
      if (param_3 == 0) {
        FUN_00393b74(param_1,"Application must supply a known background gamma");
        return;
      }
      uVar6 = *(uint *)(param_1 + 0x1c4);
      uVar2 = *param_2;
      uVar4 = param_2[1];
      uVar1 = *(undefined2 *)(param_2 + 2);
      uVar5 = uVar6 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c0) = uVar3 & 0xffffdfff | 0x4000;
      *(uint *)(param_1 + 0x1c4) = uVar5 | 0x40080;
      *(undefined4 *)(param_1 + 0x2b0) = uVar2;
      *(undefined4 *)(param_1 + 0x2b4) = uVar4;
      *(undefined2 *)(param_1 + 0x2b8) = uVar1;
      *(undefined4 *)(param_1 + 0x2ac) = param_5;
      *(char *)(param_1 + 0x2aa) = (char)param_3;
      if (param_4 != 0) {
        *(uint *)(param_1 + 0x1c4) = uVar5 | 0x40180;
        return;
      }
      *(uint *)(param_1 + 0x1c4) = uVar6 & 0xff7ffeff | 0x40080;
    }
  }
  return;
}

