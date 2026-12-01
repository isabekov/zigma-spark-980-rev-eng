// rea decompile_all
// name: FUN_0026ebe0
// address: 0x26ebe0
// body: available
// range: 0x26ebe0-0x26ec8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026ebe0(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  byte *pbVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint local_20;
  int local_1c [2];
  
  iVar2 = FUN_00265be8(param_1,1,&local_20);
  lVar5 = FUN_0025a690(param_1,2,0);
  lVar1 = lVar5 + -1;
  if (lVar1 < 0) {
    lVar5 = 0;
  }
  else {
    if ((int)(uint)((uint)lVar1 < local_20) <= (int)((ulonglong)lVar1 >> 0x20)) {
      return 0;
    }
    if ((*(byte *)(iVar2 + (int)lVar5) & 0xc0) == 0x80) {
      pbVar4 = (byte *)(iVar2 + (int)lVar5);
      do {
        pbVar4 = pbVar4 + 1;
        lVar5 = lVar5 + 1;
      } while ((*pbVar4 & 0xc0) == 0x80);
    }
  }
  if ((int)(uint)((uint)lVar5 < local_20) <= (int)((ulonglong)lVar5 >> 0x20)) {
    return 0;
  }
  uVar6 = FUN_0026eb18(iVar2 + (uint)lVar5,local_1c);
  if (((byte *)uVar6 == (byte *)0x0) || ((*(byte *)uVar6 & 0xc0) == 0x80)) {
    uVar3 = FUN_0026506c(param_1,"invalid UTF-8 code");
    return uVar3;
  }
  FUN_0025a848(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)(lVar5 + 1),
               (int)((ulonglong)(lVar5 + 1) >> 0x20));
  FUN_0025a848(param_1,extraout_r1,local_1c[0],local_1c[0] >> 0x1f);
  return 2;
}

