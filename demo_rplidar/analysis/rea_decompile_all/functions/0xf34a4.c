// rea decompile_all
// name: FUN_000f34a4
// address: 0xf34a4
// body: available
// range: 0xf34a4-0xf350f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f34a4(int param_1,short *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_2 != 0x4d00) {
    return 1;
  }
  uVar6 = (uint)*(byte *)(param_1 + 1);
  if ((int)(*(int *)(param_2 + 1) - 1U) <= (int)(uint)*(byte *)(param_1 + 1)) {
    uVar6 = *(int *)(param_2 + 1) - 1U;
  }
  if (0 < (int)uVar6) {
    uVar3 = 0;
    pbVar2 = (byte *)((int)param_2 + 0xd);
    do {
      while( true ) {
        bVar1 = *pbVar2;
        bVar4 = *(byte *)(*(int *)(param_1 + 8) + uVar3);
        if ((bVar1 & 1) == 0) {
          bVar4 = bVar4 & 0xfd;
        }
        else {
          bVar4 = bVar4 | 2;
        }
        *(byte *)(*(int *)(param_1 + 8) + uVar3) = bVar4;
        iVar5 = *(int *)(param_1 + 8);
        if ((bVar1 & 4) != 0) break;
        *(byte *)(iVar5 + uVar3) = *(byte *)(iVar5 + uVar3) & 0xf7;
        uVar3 = uVar3 + 1;
        pbVar2 = pbVar2 + 1;
        if (uVar6 == uVar3) {
          return 0;
        }
      }
      *(byte *)(iVar5 + uVar3) = *(byte *)(iVar5 + uVar3) | 8;
      uVar3 = uVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != uVar6);
  }
  return 0;
}

