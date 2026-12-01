// rea decompile_all
// name: FUN_0038f1e4
// address: 0x38f1e4
// body: available
// range: 0x38f1e4-0x38f369 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038f1e4(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0xff;
  }
  if (0 < iVar8) {
    iVar7 = iVar8 + -1;
    if (iVar8 < 9) {
      iVar9 = 0;
    }
    else {
      iVar4 = 0;
      iVar9 = 0;
      iVar5 = param_1 + 0x2b;
      do {
        bVar1 = __aeabi_idiv(iVar4,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x28) = 0;
        HintPreloadData(iVar5);
        *(byte *)(iVar5 + -0x29) = bVar1;
        iVar9 = iVar9 + 8;
        *(byte *)(iVar5 + -0x2a) = bVar1;
        *(byte *)(iVar5 + -0x2b) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0xff,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x24) = 0;
        *(byte *)(iVar5 + -0x25) = bVar1;
        *(byte *)(iVar5 + -0x26) = bVar1;
        *(byte *)(iVar5 + -0x27) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0x1fe,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x20) = 0;
        *(byte *)(iVar5 + -0x21) = bVar1;
        *(byte *)(iVar5 + -0x22) = bVar1;
        *(byte *)(iVar5 + -0x23) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0x2fd,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x1c) = 0;
        *(byte *)(iVar5 + -0x1d) = bVar1;
        *(byte *)(iVar5 + -0x1e) = bVar1;
        *(byte *)(iVar5 + -0x1f) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0x3fc,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x18) = 0;
        *(byte *)(iVar5 + -0x19) = bVar1;
        *(byte *)(iVar5 + -0x1a) = bVar1;
        *(byte *)(iVar5 + -0x1b) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0x4fb,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x14) = 0;
        *(byte *)(iVar5 + -0x15) = bVar1;
        *(byte *)(iVar5 + -0x16) = bVar1;
        *(byte *)(iVar5 + -0x17) = bVar1;
        bVar1 = __aeabi_idiv(iVar4 + 0x5fa,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0x10) = 0;
        iVar2 = iVar4 + 0x6f9;
        *(byte *)(iVar5 + -0x11) = bVar1;
        iVar4 = iVar4 + 0x7f8;
        *(byte *)(iVar5 + -0x12) = bVar1;
        *(byte *)(iVar5 + -0x13) = bVar1;
        bVar1 = __aeabi_idiv(iVar2,iVar7);
        bVar1 = bVar1 ^ bVar6;
        *(undefined1 *)(iVar5 + -0xc) = 0;
        *(byte *)(iVar5 + -0xd) = bVar1;
        *(byte *)(iVar5 + -0xe) = bVar1;
        *(byte *)(iVar5 + -0xf) = bVar1;
        iVar5 = iVar5 + 0x20;
      } while (iVar9 != (iVar8 - 9U & 0xfffffff8) + 8);
    }
    iVar5 = iVar9 * 0xff;
    pbVar3 = (byte *)(param_1 + iVar9 * 4);
    do {
      bVar1 = __aeabi_idiv(iVar5,iVar7);
      iVar9 = iVar9 + 1;
      bVar1 = bVar1 ^ bVar6;
      pbVar3[3] = 0;
      iVar5 = iVar5 + 0xff;
      pbVar3[2] = bVar1;
      pbVar3[1] = bVar1;
      *pbVar3 = bVar1;
      pbVar3 = pbVar3 + 4;
    } while (iVar9 < iVar8);
  }
  return;
}

