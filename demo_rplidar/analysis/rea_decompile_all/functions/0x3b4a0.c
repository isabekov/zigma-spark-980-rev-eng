// rea decompile_all
// name: FUN_0003b4a0
// address: 0x3b4a0
// body: available
// range: 0x3b4a0-0x3b527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003b4a0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  ostream *poVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_30 [12];
  
  uVar6 = FUN_0004be44();
  iVar4 = *(int *)param_1[1];
  while (iVar4 == 0) {
    uVar7 = FUN_0004be44();
    uVar1 = (int)((ulonglong)uVar7 >> 0x20) - (int)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)((uint)uVar7 < (uint)uVar6);
    bVar5 = uVar1 == uVar2;
    if (uVar1 == uVar2) {
      bVar5 = (undefined *)((uint)uVar7 - (uint)uVar6) < &DAT_000f4240;
    }
    if (!bVar5) break;
    FUN_0004be64(200);
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x14a2);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"wait first laser",0x10);
    FUN_0024ff84(auStack_30);
    iVar4 = *(int *)param_1[1];
  }
  FUN_0003b278(DAT_0048e8b4,*(undefined4 *)*param_1);
  return;
}

