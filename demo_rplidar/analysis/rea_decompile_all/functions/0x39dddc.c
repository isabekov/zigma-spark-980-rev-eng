// rea decompile_all
// name: FUN_0039dddc
// address: 0x39dddc
// body: available
// range: 0x39dddc-0x39dfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039dddc(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  
  if ((char)param_1[2] != '\x03') {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 9);
  uVar8 = *param_1;
  if (bVar1 < 8) {
    if (bVar1 == 2) {
      pbVar6 = (byte *)(param_2 + (uVar8 - 1 >> 2));
      pbVar4 = (byte *)((uVar8 - 1) + param_2);
      if (uVar8 != 0) {
        pbVar5 = pbVar4;
        uVar11 = (~(uVar8 + 3) & 3) << 1;
        do {
          bVar1 = *pbVar6;
          uVar10 = uVar11 + 2;
          if (uVar11 == 6) {
            pbVar6 = pbVar6 + -1;
          }
          if (uVar11 == 6) {
            uVar10 = 0;
          }
          pbVar9 = pbVar5 + -1;
          *pbVar5 = (byte)((int)(uint)bVar1 >> (uVar11 & 0xff)) & 3;
          pbVar5 = pbVar9;
          uVar11 = uVar10;
        } while (pbVar9 != (byte *)(param_2 + -1));
      }
    }
    else if (bVar1 == 4) {
      pbVar6 = (byte *)(param_2 + (uVar8 - 1 >> 1));
      pbVar4 = (byte *)((uVar8 - 1) + param_2);
      if (uVar8 != 0) {
        pbVar5 = pbVar4;
        uVar11 = (uVar8 & 1) << 2;
        do {
          bVar1 = *pbVar6;
          uVar10 = uVar11 + 4;
          if (uVar11 == 4) {
            pbVar6 = pbVar6 + -1;
          }
          if (uVar11 == 4) {
            uVar10 = 0;
          }
          pbVar9 = pbVar5 + -1;
          *pbVar5 = (byte)((int)(uint)bVar1 >> (uVar11 & 0xff)) & 0xf;
          pbVar5 = pbVar9;
          uVar11 = uVar10;
        } while (pbVar9 != (byte *)(param_2 + -1));
      }
    }
    else if (bVar1 == 1) {
      pbVar6 = (byte *)(param_2 + (uVar8 - 1 >> 3));
      pbVar4 = (byte *)((uVar8 - 1) + param_2);
      if (uVar8 != 0) {
        pbVar5 = pbVar4;
        uVar11 = ~(uVar8 + 7) & 7;
        do {
          bVar1 = *pbVar6;
          uVar10 = uVar11 + 1;
          if (uVar11 == 7) {
            pbVar6 = pbVar6 + -1;
          }
          if (uVar11 == 7) {
            uVar10 = 0;
          }
          pbVar9 = pbVar5 + -1;
          *pbVar5 = (byte)((int)(uint)bVar1 >> (uVar11 & 0xff)) & 1;
          pbVar5 = pbVar9;
          uVar11 = uVar10;
        } while (pbVar9 != (byte *)(param_2 + -1));
      }
    }
    else {
      pbVar4 = (byte *)((uVar8 - 1) + param_2);
    }
    param_1[1] = uVar8;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 0xb) = 8;
  }
  else {
    if (bVar1 != 8) {
      return;
    }
    pbVar4 = (byte *)((uVar8 - 1) + param_2);
  }
  if (param_5 < 1) {
    if (uVar8 != 0) {
      pbVar6 = pbVar4 + 1;
      iVar3 = param_2 + (uVar8 * 3 - 4);
      do {
        *(undefined1 *)(iVar3 + 3) = *(undefined1 *)((uint)pbVar6[-1] * 3 + param_3 + 2);
        *(undefined1 *)(iVar3 + 2) = *(undefined1 *)((uint)pbVar6[-1] * 3 + param_3 + 1);
        pbVar6 = pbVar6 + -1;
        *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(param_3 + (uint)*pbVar6 * 3);
        iVar3 = iVar3 + -3;
      } while (pbVar6 != pbVar4 + (1 - uVar8));
    }
    param_1[1] = uVar8 * 3;
    param_1[2] = 0x18030802;
    return;
  }
  if (uVar8 != 0) {
    puVar2 = (undefined1 *)(param_2 + (uVar8 * 4 - 2));
    pbVar6 = pbVar4;
    do {
      uVar7 = 0xff;
      if ((int)(uint)*pbVar6 < param_5) {
        uVar7 = *(undefined1 *)(param_4 + (uint)*pbVar6);
      }
      puVar2[1] = uVar7;
      *puVar2 = *(undefined1 *)((uint)*pbVar6 * 3 + param_3 + 2);
      puVar2[-1] = *(undefined1 *)((uint)*pbVar6 * 3 + param_3 + 1);
      pbVar5 = pbVar6 + -1;
      puVar2[-2] = *(undefined1 *)(param_3 + (uint)*pbVar6 * 3);
      puVar2 = puVar2 + -4;
      pbVar6 = pbVar5;
    } while (pbVar5 != pbVar4 + -uVar8);
  }
  param_1[1] = uVar8 * 4;
  param_1[2] = 0x20040806;
  return;
}

