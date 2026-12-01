// rea decompile_all
// name: FUN_000c3d1c
// address: 0xc3d1c
// body: available
// range: 0xc3d1c-0xc3dd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c3d1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xf87);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::operator<<(poVar2," wrong_map_save, begin");
  FUN_0024ff84(auStack_28);
  uVar1 = FUN_000c3450(param_1,param_2,param_3,param_1 + 0x5e0,param_1 + 0x670,param_1 + 0x688,
                       param_1 + 0xb34,param_1 + 0xb78,param_1 + 0xb98,param_1 + 0xba8,
                       param_1 + 3000,1,1);
  uVar3 = *param_4;
  uVar4 = param_4[1];
  *(undefined1 *)(param_1 + 0xbe0) = uVar1;
  *(undefined4 *)(param_1 + 0xbe8) = uVar3;
  *(undefined4 *)(param_1 + 0xbec) = uVar4;
  uVar5 = FUN_0004be44();
  *(undefined8 *)(param_1 + 0xbf0) = uVar5;
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xf8c);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::operator<<(poVar2," wrong_map_save, end");
  FUN_0024ff84(auStack_28);
  return;
}

