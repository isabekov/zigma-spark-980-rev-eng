// rea decompile_all
// name: FUN_0039b400
// address: 0x39b400
// body: available
// range: 0x39b400-0x39b4e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039b400(uint *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  if (bVar1 < 8) {
    uVar4 = *param_1;
    if (bVar1 == 2) {
      pbVar7 = (byte *)(param_2 + (uVar4 - 1 >> 2));
      if (uVar4 != 0) {
        uVar2 = (~(uVar4 + 3) & 3) << 1;
        pbVar5 = (byte *)((uVar4 - 1) + param_2);
        do {
          bVar1 = *pbVar7;
          uVar9 = uVar2 + 2;
          if (uVar2 == 6) {
            pbVar7 = pbVar7 + -1;
          }
          if (uVar2 == 6) {
            uVar9 = 0;
          }
          pbVar6 = pbVar5 + -1;
          *pbVar5 = (byte)((int)(uint)bVar1 >> (uVar2 & 0xff)) & 3;
          uVar2 = uVar9;
          pbVar5 = pbVar6;
        } while (pbVar6 != (byte *)(param_2 + -1));
      }
    }
    else if (bVar1 == 4) {
      pbVar7 = (byte *)(param_2 + (uVar4 - 1 >> 1));
      if ((uVar4 & 1) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = 4;
      }
      if (uVar4 != 0) {
        pbVar5 = (byte *)((uVar4 - 1) + param_2);
        do {
          bVar1 = *pbVar7;
          if (iVar8 == 4) {
            pbVar7 = pbVar7 + -1;
          }
          iVar3 = (int)(uint)bVar1 >> iVar8;
          if (iVar8 == 4) {
            iVar8 = 0;
          }
          else {
            iVar8 = 4;
          }
          pbVar6 = pbVar5 + -1;
          *pbVar5 = (byte)iVar3 & 0xf;
          pbVar5 = pbVar6;
        } while (pbVar6 != (byte *)(param_2 + -1));
      }
    }
    else if (bVar1 == 1) {
      pbVar7 = (byte *)(param_2 + (uVar4 - 1 >> 3));
      if (uVar4 != 0) {
        uVar2 = ~(uVar4 + 7) & 7;
        pbVar5 = (byte *)((uVar4 - 1) + param_2);
        do {
          bVar1 = *pbVar7;
          uVar9 = uVar2 + 1;
          if (uVar2 == 7) {
            pbVar7 = pbVar7 + -1;
          }
          if (uVar2 == 7) {
            uVar9 = 0;
          }
          pbVar6 = pbVar5 + -1;
          *pbVar5 = (byte)((int)(uint)bVar1 >> (uVar2 & 0xff)) & 1;
          uVar2 = uVar9;
          pbVar5 = pbVar6;
        } while (pbVar6 != (byte *)(param_2 + -1));
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = uVar4 * *(byte *)((int)param_1 + 10);
  }
  return;
}

