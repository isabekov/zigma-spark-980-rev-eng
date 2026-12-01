// rea decompile_all
// name: FUN_0038ed60
// address: 0x38ed60
// body: available
// range: 0x38ed60-0x38ef7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ed60(int param_1,int param_2,char *param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  
  if ((param_6 != 0) && (0 < param_5)) {
    do {
      if (param_5 < 0xb) {
        iVar5 = 0;
        pcVar4 = param_3;
      }
      else {
        iVar5 = 0;
        iVar3 = param_1 + 0x1c;
        pcVar2 = param_3;
        do {
          uVar1 = *(ushort *)(iVar3 + -0x1c);
          iVar6 = iVar5 + 0xb;
          HintPreloadData(iVar3);
          HintPreloadData(pcVar2 + 0x2a);
          HintPreloadData(pcVar2 + 0x2b);
          iVar5 = iVar5 + 10;
          HintPreloadData(pcVar2 + 0x2c);
          pcVar2[1] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[2] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          *pcVar2 = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x1a);
          pcVar2[4] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[5] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[3] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x18);
          pcVar2[7] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[8] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[6] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x16);
          pcVar2[10] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0xb] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[9] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x14);
          pcVar2[0xd] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0xe] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0xc] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x12);
          pcVar2[0x10] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0x11] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0xf] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0x10);
          pcVar2[0x13] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0x14] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0x12] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0xe);
          pcVar2[0x16] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0x17] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0x15] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -0xc);
          pcVar2[0x19] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0x1a] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0x18] = (char)uVar1 << 3;
          uVar1 = *(ushort *)(iVar3 + -10);
          pcVar2[0x1c] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
          pcVar2[0x1d] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
          pcVar2[0x1b] = (char)uVar1 << 3;
          iVar3 = iVar3 + 0x14;
          pcVar4 = pcVar2 + 0x1e;
          pcVar2 = pcVar2 + 0x1e;
        } while (iVar6 < param_5 + -9);
      }
      puVar7 = (ushort *)(param_1 + iVar5 * 2);
      do {
        uVar1 = *puVar7;
        iVar5 = iVar5 + 1;
        pcVar4[1] = (byte)((int)(uint)uVar1 >> 2) & 0xf8;
        pcVar4[2] = (byte)((int)(uint)uVar1 >> 7) & 0xf8;
        *pcVar4 = (char)uVar1 << 3;
        puVar7 = puVar7 + 1;
        pcVar4 = pcVar4 + 3;
      } while (iVar5 < param_5);
      param_6 = param_6 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    } while (param_6 != 0);
  }
  return;
}

