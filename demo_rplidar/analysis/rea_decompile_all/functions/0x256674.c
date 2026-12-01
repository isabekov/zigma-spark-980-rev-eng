// rea decompile_all
// name: FUN_00256674
// address: 0x256674
// body: available
// range: 0x256674-0x2567cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00256674(undefined4 param_1,ushort param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_2a8 [160];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_14 = 0;
  do {
    if ((int)(uint)param_2 <= local_14) {
      return 0;
    }
    local_1c = ((uint)param_2 - local_14) * 0x28;
    local_20 = local_1c;
    if (0x27f < local_1c) {
      local_20 = 0x280;
    }
    local_24 = FUN_002565b2(param_1,aiStack_2a8,local_20,param_3 + local_14 * 0x28);
    if (local_24 % 0x28 != 0) {
      FUN_0025647c();
    }
    local_28 = local_24 / 0x28;
    if (0x10 < local_24 / 0x28) {
      FUN_0025647c();
    }
    for (local_18 = 0; local_18 < (int)local_28; local_18 = local_18 + 1) {
      if (aiStack_2a8[local_18 * 10 + 1] == param_4) {
        iVar1 = aiStack_2a8[local_18 * 10 + 1];
        iVar2 = aiStack_2a8[local_18 * 10 + 2];
        iVar3 = aiStack_2a8[local_18 * 10 + 3];
        *param_5 = aiStack_2a8[local_18 * 10];
        param_5[1] = iVar1;
        param_5[2] = iVar2;
        param_5[3] = iVar3;
        iVar1 = aiStack_2a8[local_18 * 10 + 5];
        iVar2 = aiStack_2a8[local_18 * 10 + 6];
        iVar3 = aiStack_2a8[local_18 * 10 + 7];
        param_5[4] = aiStack_2a8[local_18 * 10 + 4];
        param_5[5] = iVar1;
        param_5[6] = iVar2;
        param_5[7] = iVar3;
        iVar1 = aiStack_2a8[local_18 * 10 + 9];
        param_5[8] = aiStack_2a8[local_18 * 10 + 8];
        param_5[9] = iVar1;
        return 1;
      }
    }
    local_14 = local_28 + local_14;
  } while( true );
}

