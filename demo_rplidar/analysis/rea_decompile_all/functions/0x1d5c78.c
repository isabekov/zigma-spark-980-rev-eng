// rea decompile_all
// name: FUN_001d5c78
// address: 0x1d5c78
// body: available
// range: 0x1d5c78-0x1d5d21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5c78(char param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_19;
  uint local_14;
  
  local_19 = param_1;
  if (DAT_004d2444 == 0) {
    local_19 = '\x01';
  }
  puVar1 = (undefined4 *)FUN_001d5ab0();
  if (puVar1 != (undefined4 *)0x0) {
    if (local_19 != '\0') {
      for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
        FUN_001d5b3c(&DAT_004d23c0 + local_14 * 0x2c);
      }
      DAT_004d2448 = &DAT_004d2444;
    }
    puVar1[9] = 3;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    puVar1[4] = param_2[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[8] = param_2[8];
    puVar1[10] = 0;
    *DAT_004d2448 = (int)puVar1;
    DAT_004d2448 = puVar1 + 10;
    DataMemoryBarrier(0x1b);
    DAT_004d244c = 0;
  }
  return;
}

