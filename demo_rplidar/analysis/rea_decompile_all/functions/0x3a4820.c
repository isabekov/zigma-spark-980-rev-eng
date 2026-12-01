// rea decompile_all
// name: FUN_003a4820
// address: 0x3a4820
// body: available
// range: 0x3a4820-0x3a4853 inclusive
// range: 0x3a485c-0x3a492d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a4820(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  
  if (*(ushort *)(param_1 + 0x290) != 0 &&
      (int)(uint)*(ushort *)(param_1 + 0x290) < 1 << (uint)*(byte *)((int)param_2 + 9)) {
    pbVar7 = *(byte **)(param_1 + 0x26c);
    pbVar5 = pbVar7 + param_2[1];
    uVar1 = *param_2 * -(uint)*(byte *)((int)param_2 + 0xb) & 7;
    switch(*(byte *)((int)param_2 + 9)) {
    case 1:
      if (pbVar7 < pbVar5) {
        pbVar5 = pbVar5 + 1;
        do {
          pbVar5 = pbVar5 + -1;
          iVar3 = (int)(uint)*pbVar5 >> uVar1;
          uVar1 = 0;
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0x294) = 1;
          }
        } while (pbVar5 != pbVar7 + 1);
      }
      break;
    case 2:
      if (pbVar7 < pbVar5) {
        uVar2 = *(uint *)(param_1 + 0x294);
        do {
          pbVar6 = pbVar5 + -1;
          uVar4 = (int)(uint)*pbVar5 >> uVar1;
          uVar8 = uVar4 & 3;
          if ((int)uVar2 < (int)uVar8) {
            *(uint *)(param_1 + 0x294) = uVar8;
            uVar4 = (int)(uint)*pbVar5 >> uVar1;
            uVar2 = uVar8;
          }
          uVar8 = (uVar4 & 0xf) >> 2;
          if ((int)uVar2 < (int)uVar8) {
            *(uint *)(param_1 + 0x294) = uVar8;
            uVar4 = (int)(uint)*pbVar5 >> uVar1;
            uVar2 = uVar8;
          }
          uVar8 = (uVar4 & 0x3f) >> 4;
          if ((int)uVar2 < (int)uVar8) {
            *(uint *)(param_1 + 0x294) = uVar8;
            uVar4 = (int)(uint)*pbVar5 >> uVar1;
            uVar2 = uVar8;
          }
          uVar1 = 0;
          uVar4 = (int)uVar4 >> 6;
          if ((int)uVar2 < (int)uVar4) {
            *(uint *)(param_1 + 0x294) = uVar4;
            uVar2 = uVar4;
          }
          pbVar5 = pbVar6;
        } while (pbVar7 != pbVar6);
      }
      break;
    case 4:
      if (pbVar7 < pbVar5) {
        uVar2 = *(uint *)(param_1 + 0x294);
        do {
          pbVar6 = pbVar5 + -1;
          uVar4 = (int)(uint)*pbVar5 >> uVar1;
          uVar8 = uVar4 & 0xf;
          if ((int)uVar2 < (int)uVar8) {
            *(uint *)(param_1 + 0x294) = uVar8;
            uVar4 = (int)(uint)*pbVar5 >> uVar1;
            uVar2 = uVar8;
          }
          uVar1 = 0;
          uVar4 = (int)uVar4 >> 4;
          if ((int)uVar2 < (int)uVar4) {
            *(uint *)(param_1 + 0x294) = uVar4;
            uVar2 = uVar4;
          }
          pbVar5 = pbVar6;
        } while (pbVar7 != pbVar6);
      }
      break;
    case 8:
      if (pbVar7 < pbVar5) {
        uVar1 = *(uint *)(param_1 + 0x294);
        pbVar5 = pbVar5 + 1;
        do {
          pbVar5 = pbVar5 + -1;
          uVar2 = (uint)*pbVar5;
          if ((int)uVar1 < (int)uVar2) {
            *(uint *)(param_1 + 0x294) = uVar2;
            uVar1 = uVar2;
          }
        } while (pbVar7 + 1 != pbVar5);
      }
    }
  }
  return;
}

