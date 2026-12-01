// rea decompile_all
// name: FUN_000b5a60
// address: 0xb5a60
// body: available
// range: 0xb5a60-0xb5abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5abc to 0xb58dc FUN_000b58dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b5a60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (puVar5 == *(undefined4 **)(param_1 + 8)) {
    FUN_000b58dc();
    return;
  }
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar8 = param_2[4];
    uVar9 = param_2[5];
    uVar7 = param_2[8];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    uVar6 = param_2[0xc];
    uVar1 = param_2[0xd];
    uVar2 = param_2[0xe];
    uVar3 = param_2[0xf];
    puVar5[9] = param_2[9];
    uVar4 = param_2[0x10];
    puVar5[4] = uVar8;
    puVar5[5] = uVar9;
    puVar5[8] = uVar7;
    puVar5[10] = uVar10;
    puVar5[0xb] = uVar11;
    puVar5[0xc] = uVar6;
    puVar5[0xd] = uVar1;
    puVar5[0xe] = uVar2;
    puVar5[0xf] = uVar3;
    puVar5[0x10] = uVar4;
  }
  *(undefined4 **)(param_1 + 4) = puVar5 + 0x14;
  return;
}

