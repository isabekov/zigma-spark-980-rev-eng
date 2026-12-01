// rea decompile_all
// name: FUN_00291fc4
// address: 0x291fc4
// body: available
// range: 0x291fc4-0x2921cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00291fc4(char *param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      iVar6 = 0;
      iVar4 = 0;
    }
    else {
      if (param_5 < 0x24) {
        iVar4 = 0;
        iVar6 = 0;
      }
      else {
        iVar4 = 0;
        iVar6 = 0;
        pcVar2 = param_1 + 0x2b;
        do {
          iVar6 = iVar6 + 0x20;
          HintPreloadData(pcVar2);
          iVar4 = (int)(short)pcVar2[-0x18] * (int)(short)pcVar2[-0x18] +
                  (int)(short)pcVar2[-0x19] * (int)(short)pcVar2[-0x19] +
                  (int)(short)pcVar2[-0x1b] * (int)(short)pcVar2[-0x1b] +
                  (int)(short)pcVar2[-0x1a] * (int)(short)pcVar2[-0x1a] +
                  (int)(short)pcVar2[-0x1c] * (int)(short)pcVar2[-0x1c] +
                  (int)(short)pcVar2[-0x1d] * (int)(short)pcVar2[-0x1d] +
                  (int)(short)pcVar2[-0x1f] * (int)(short)pcVar2[-0x1f] +
                  (int)(short)pcVar2[-0x1e] * (int)(short)pcVar2[-0x1e] +
                  (int)(short)pcVar2[-0x24] * (int)(short)pcVar2[-0x24] +
                  (int)(short)pcVar2[-0x25] * (int)(short)pcVar2[-0x25] +
                  (int)(short)pcVar2[-0x26] * (int)(short)pcVar2[-0x26] +
                  (int)(short)pcVar2[-0x27] * (int)(short)pcVar2[-0x27] +
                  iVar4 + (int)(short)pcVar2[-0x28] * (int)(short)pcVar2[-0x28] +
                          (int)(short)pcVar2[-0x29] * (int)(short)pcVar2[-0x29] +
                          (int)(short)pcVar2[-0x2b] * (int)(short)pcVar2[-0x2b] +
                          (int)(short)pcVar2[-0x2a] * (int)(short)pcVar2[-0x2a] +
                  (int)(short)pcVar2[-0x20] * (int)(short)pcVar2[-0x20] +
                  (int)(short)pcVar2[-0x21] * (int)(short)pcVar2[-0x21] +
                  (int)(short)pcVar2[-0x22] * (int)(short)pcVar2[-0x22] +
                  (int)(short)pcVar2[-0x23] * (int)(short)pcVar2[-0x23] +
                  (int)(short)pcVar2[-0x14] * (int)(short)pcVar2[-0x14] +
                  (int)(short)pcVar2[-0x15] * (int)(short)pcVar2[-0x15] +
                  (int)(short)pcVar2[-0x17] * (int)(short)pcVar2[-0x17] +
                  (int)(short)pcVar2[-0x16] * (int)(short)pcVar2[-0x16] +
                  (int)(short)pcVar2[-0x10] * (int)(short)pcVar2[-0x10] +
                  (int)(short)pcVar2[-0x11] * (int)(short)pcVar2[-0x11] +
                  (int)(short)pcVar2[-0x13] * (int)(short)pcVar2[-0x13] +
                  (int)(short)pcVar2[-0x12] * (int)(short)pcVar2[-0x12] +
                  (int)(short)pcVar2[-0xc] * (int)(short)pcVar2[-0xc] +
                  (int)(short)pcVar2[-0xd] * (int)(short)pcVar2[-0xd] +
                  (int)(short)pcVar2[-0xf] * (int)(short)pcVar2[-0xf] +
                  (int)(short)pcVar2[-0xe] * (int)(short)pcVar2[-0xe];
          pcVar2 = pcVar2 + 0x20;
        } while (iVar6 != (param_5 - 0x24U & 0xffffffe0) + 0x20);
      }
      pcVar2 = param_1 + iVar6;
      do {
        iVar6 = iVar6 + 4;
        iVar4 = iVar4 + (int)(short)pcVar2[3] * (int)(short)pcVar2[3] +
                        (int)(short)pcVar2[2] * (int)(short)pcVar2[2] +
                        (int)(short)pcVar2[1] * (int)(short)pcVar2[1] +
                        (int)(short)*pcVar2 * (int)(short)*pcVar2;
        pcVar2 = pcVar2 + 4;
      } while (iVar6 < param_5 + -3);
      iVar6 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar6 < param_5) {
      pcVar2 = param_1 + iVar6;
      do {
        pcVar1 = pcVar2 + 1;
        iVar4 = (int)(short)*pcVar2 * (int)(short)*pcVar2 + iVar4;
        pcVar2 = pcVar1;
      } while (param_1 + param_5 != pcVar1);
    }
    iVar5 = iVar5 + iVar4;
  }
  else if (0 < param_4) {
    pcVar2 = param_2;
    do {
      while ((pcVar1 = pcVar2 + 1, *pcVar2 == '\0' || (param_5 < 1))) {
        param_1 = param_1 + param_5;
        pcVar2 = pcVar1;
        if (pcVar1 == param_2 + param_4) goto LAB_00291ffc;
      }
      pcVar2 = param_1;
      do {
        pcVar3 = pcVar2 + 1;
        iVar5 = (int)(short)*pcVar2 * (int)(short)*pcVar2 + iVar5;
        pcVar2 = pcVar3;
      } while (pcVar3 != param_1 + param_5);
      param_1 = param_1 + param_5;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_2 + param_4);
  }
LAB_00291ffc:
  *param_3 = iVar5;
  return 0;
}

