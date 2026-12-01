// rea decompile_all
// name: FUN_0039b688
// address: 0x39b688
// body: available
// range: 0x39b688-0x39b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039b688(int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  pbVar4 = param_2 + param_1[1];
  if (param_2 < pbVar4) {
    pbVar2 = param_2 + 2;
    pbVar5 = pbVar4 + -0x1e;
    bVar7 = &DAT_0000001c < pbVar4;
    bVar6 = pbVar4 == &DAT_0000001d;
    if (&DAT_0000001d < pbVar4) {
      bVar7 = pbVar2 <= pbVar5;
      bVar6 = pbVar5 == pbVar2;
    }
    if (!bVar7 || bVar6) {
      pbVar1 = param_2;
    }
    else {
      do {
        pbVar3 = pbVar2;
        pbVar1 = param_2 + 0x10;
        HintPreloadData(pbVar3 + 0x24);
        HintPreloadData(pbVar3 + 0x25);
        HintPreloadData(param_2 + 0x13);
        *param_2 = pbVar3[-2] +
                   (char)((((uint)pbVar3[-1] - (uint)pbVar3[-2]) + 0x80) * 0xffff >> 0x18);
        param_2[1] = *pbVar3 + (char)((((uint)pbVar3[1] - (uint)*pbVar3) + 0x80) * 0xffff >> 0x18);
        param_2[2] = pbVar3[2] +
                     (char)((((uint)pbVar3[3] - (uint)pbVar3[2]) + 0x80) * 0xffff >> 0x18);
        param_2[3] = pbVar3[4] +
                     (char)((((uint)pbVar3[5] - (uint)pbVar3[4]) + 0x80) * 0xffff >> 0x18);
        param_2[4] = pbVar3[6] +
                     (char)((((uint)pbVar3[7] - (uint)pbVar3[6]) + 0x80) * 0xffff >> 0x18);
        param_2[5] = pbVar3[8] +
                     (char)((((uint)pbVar3[9] - (uint)pbVar3[8]) + 0x80) * 0xffff >> 0x18);
        param_2[6] = pbVar3[10] +
                     (char)((((uint)pbVar3[0xb] - (uint)pbVar3[10]) + 0x80) * 0xffff >> 0x18);
        param_2[7] = pbVar3[0xc] +
                     (char)((((uint)pbVar3[0xd] - (uint)pbVar3[0xc]) + 0x80) * 0xffff >> 0x18);
        param_2[8] = pbVar3[0xe] +
                     (char)((((uint)pbVar3[0xf] - (uint)pbVar3[0xe]) + 0x80) * 0xffff >> 0x18);
        param_2[9] = pbVar3[0x10] +
                     (char)((((uint)pbVar3[0x11] - (uint)pbVar3[0x10]) + 0x80) * 0xffff >> 0x18);
        param_2[10] = pbVar3[0x12] +
                      (char)((((uint)pbVar3[0x13] - (uint)pbVar3[0x12]) + 0x80) * 0xffff >> 0x18);
        param_2[0xb] = pbVar3[0x14] +
                       (char)((((uint)pbVar3[0x15] - (uint)pbVar3[0x14]) + 0x80) * 0xffff >> 0x18);
        param_2[0xc] = pbVar3[0x16] +
                       (char)((((uint)pbVar3[0x17] - (uint)pbVar3[0x16]) + 0x80) * 0xffff >> 0x18);
        param_2[0xd] = pbVar3[0x18] +
                       (char)((((uint)pbVar3[0x19] - (uint)pbVar3[0x18]) + 0x80) * 0xffff >> 0x18);
        param_2[0xe] = pbVar3[0x1a] +
                       (char)((((uint)pbVar3[0x1b] - (uint)pbVar3[0x1a]) + 0x80) * 0xffff >> 0x18);
        param_2[0xf] = pbVar3[0x1c] +
                       (char)((((uint)pbVar3[0x1d] - (uint)pbVar3[0x1c]) + 0x80) * 0xffff >> 0x18);
        pbVar2 = pbVar3 + 0x20;
        param_2 = pbVar1;
      } while (pbVar3 + 0x20 < pbVar5);
      param_2 = pbVar3 + 0x1e;
      pbVar2 = pbVar3 + 0x20;
    }
    do {
      *pbVar1 = *param_2 + (char)((((uint)pbVar2[-1] - (uint)*param_2) + 0x80) * 0xffff >> 0x18);
      bVar6 = pbVar2 < pbVar4;
      param_2 = pbVar2;
      pbVar2 = pbVar2 + 2;
      pbVar1 = pbVar1 + 1;
    } while (bVar6);
  }
  *(undefined1 *)((int)param_1 + 9) = 8;
  *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
  param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  return;
}

