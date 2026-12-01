// rea decompile_all
// name: FUN_002918d0
// address: 0x2918d0
// body: available
// range: 0x2918d0-0x291ad1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002918d0(byte *param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  char *pcVar2;
  char *pcVar1;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar7 = 0;
      iVar5 = 0;
    }
    else {
      if (param_5 < 0x24) {
        iVar5 = 0;
        iVar7 = 0;
      }
      else {
        iVar5 = 0;
        iVar7 = 0;
        pbVar3 = param_1 + 0x2b;
        do {
          iVar7 = iVar7 + 0x20;
          HintPreloadData(pbVar3);
          iVar5 = (uint)pbVar3[-0x18] * (uint)pbVar3[-0x18] +
                  (uint)pbVar3[-0x19] * (uint)pbVar3[-0x19] +
                  (uint)pbVar3[-0x1b] * (uint)pbVar3[-0x1b] +
                  (int)(short)(ushort)pbVar3[-0x1a] * (int)(short)(ushort)pbVar3[-0x1a] +
                  (uint)pbVar3[-0x1c] * (uint)pbVar3[-0x1c] +
                  (uint)pbVar3[-0x1d] * (uint)pbVar3[-0x1d] +
                  (uint)pbVar3[-0x1f] * (uint)pbVar3[-0x1f] +
                  (int)(short)(ushort)pbVar3[-0x1e] * (int)(short)(ushort)pbVar3[-0x1e] +
                  (uint)pbVar3[-0x20] * (uint)pbVar3[-0x20] +
                  (uint)pbVar3[-0x21] * (uint)pbVar3[-0x21] +
                  (uint)pbVar3[-0x22] * (uint)pbVar3[-0x22] +
                  (int)(short)(ushort)pbVar3[-0x23] * (int)(short)(ushort)pbVar3[-0x23] +
                  (uint)pbVar3[-0x24] * (uint)pbVar3[-0x24] +
                  (uint)pbVar3[-0x25] * (uint)pbVar3[-0x25] +
                  (uint)pbVar3[-0x26] * (uint)pbVar3[-0x26] +
                  (int)(short)(ushort)pbVar3[-0x27] * (int)(short)(ushort)pbVar3[-0x27] +
                  iVar5 + (uint)pbVar3[-0x28] * (uint)pbVar3[-0x28] +
                          (uint)pbVar3[-0x29] * (uint)pbVar3[-0x29] +
                          (uint)pbVar3[-0x2b] * (uint)pbVar3[-0x2b] +
                          (int)(short)(ushort)pbVar3[-0x2a] * (int)(short)(ushort)pbVar3[-0x2a] +
                  (uint)pbVar3[-0x14] * (uint)pbVar3[-0x14] +
                  (uint)pbVar3[-0x15] * (uint)pbVar3[-0x15] +
                  (uint)pbVar3[-0x17] * (uint)pbVar3[-0x17] +
                  (int)(short)(ushort)pbVar3[-0x16] * (int)(short)(ushort)pbVar3[-0x16] +
                  (uint)pbVar3[-0x10] * (uint)pbVar3[-0x10] +
                  (uint)pbVar3[-0x11] * (uint)pbVar3[-0x11] +
                  (uint)pbVar3[-0x13] * (uint)pbVar3[-0x13] +
                  (int)(short)(ushort)pbVar3[-0x12] * (int)(short)(ushort)pbVar3[-0x12] +
                  (uint)pbVar3[-0xc] * (uint)pbVar3[-0xc] +
                  (uint)pbVar3[-0xd] * (uint)pbVar3[-0xd] +
                  (uint)pbVar3[-0xf] * (uint)pbVar3[-0xf] +
                  (int)(short)(ushort)pbVar3[-0xe] * (int)(short)(ushort)pbVar3[-0xe];
          pbVar3 = pbVar3 + 0x20;
        } while (iVar7 != (param_5 - 0x24U & 0xffffffe0) + 0x20);
      }
      pbVar3 = param_1 + iVar7;
      do {
        iVar7 = iVar7 + 4;
        iVar5 = iVar5 + (uint)pbVar3[3] * (uint)pbVar3[3] +
                        (uint)pbVar3[2] * (uint)pbVar3[2] +
                        (uint)pbVar3[1] * (uint)pbVar3[1] +
                        (int)(short)(ushort)*pbVar3 * (int)(short)(ushort)*pbVar3;
        pbVar3 = pbVar3 + 4;
      } while (iVar7 < param_5 + -3);
      iVar7 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar7 < param_5) {
      pbVar3 = param_1 + iVar7;
      do {
        pbVar4 = pbVar3 + 1;
        iVar5 = (uint)*pbVar3 * (uint)*pbVar3 + iVar5;
        pbVar3 = pbVar4;
      } while (param_1 + param_5 != pbVar4);
    }
    iVar6 = iVar6 + iVar5;
  }
  else if (0 < param_4) {
    pcVar2 = param_2;
    do {
      while ((pcVar1 = pcVar2 + 1, *pcVar2 == '\0' || (param_5 < 1))) {
        param_1 = param_1 + param_5;
        pcVar2 = pcVar1;
        if (pcVar1 == param_2 + param_4) goto LAB_00291908;
      }
      pbVar3 = param_1;
      do {
        pbVar4 = pbVar3 + 1;
        iVar6 = (uint)*pbVar3 * (uint)*pbVar3 + iVar6;
        pbVar3 = pbVar4;
      } while (pbVar4 != param_1 + param_5);
      param_1 = param_1 + param_5;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_2 + param_4);
  }
LAB_00291908:
  *param_3 = iVar6;
  return 0;
}

