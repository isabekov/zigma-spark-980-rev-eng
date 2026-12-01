// rea decompile_all
// name: FUN_000ae104
// address: 0xae104
// body: available
// range: 0xae104-0xae205 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ae104(undefined4 param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_20 [12];
  
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x71b);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::operator<<(poVar1,"Relocation::ResetMemoryAllInfo");
  FUN_0024ff84(auStack_20);
  uVar2 = FUN_00029eac();
  FUN_00109384(uVar2,0);
  FUN_000a3eb4();
  FUN_000ae048(param_1,1);
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00480c40 & 1;
  if ((DAT_00480c40 & 1) != 0) {
    FUN_000a2ffc(&DAT_00480c44);
    return;
  }
  iVar3 = __cxa_guard_acquire(&DAT_00480c40);
  if (iVar3 == 0) {
    FUN_000a2ffc(&DAT_00480c44);
    return;
  }
  DAT_00480c80 = &DAT_00480c78;
  DAT_00480c84 = &DAT_00480c78;
  DAT_00480c98 = &DAT_00480c90;
  DAT_00480c9c = &DAT_00480c90;
  DAT_00480cb1 = (undefined1)uVar4;
  DAT_00480c68 = &DAT_00480c60;
  DAT_00480c6c = &DAT_00480c60;
  DAT_00480c44 = uVar4;
  DAT_00480c48 = uVar4;
  DAT_00480c4c = uVar4;
  DAT_00480c50 = uVar4;
  DAT_00480c54 = uVar4;
  DAT_00480c58 = uVar4;
  DAT_00480c60 = uVar4;
  DAT_00480c64 = uVar4;
  DAT_00480c70 = uVar4;
  DAT_00480c78 = uVar4;
  DAT_00480c7c = uVar4;
  DAT_00480c88 = uVar4;
  DAT_00480c90 = uVar4;
  DAT_00480c94 = uVar4;
  DAT_00480ca0 = uVar4;
  DAT_00480cbc = uVar4;
  DAT_00480ccc = uVar4;
  DAT_00480cd4 = uVar4;
  DAT_00480cd8 = uVar4;
  DAT_00480cdc = uVar4;
  DAT_00480ce0 = uVar4;
  DAT_00480ce4 = uVar4;
  DAT_00480ce8 = uVar4;
  DAT_00480cfc = DAT_00480cb1;
  DAT_00480d00 = uVar4;
  DAT_00480d04 = uVar4;
  DAT_00480d08 = uVar4;
  __cxa_guard_release(&DAT_00480c40);
  __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  FUN_000a2ffc(&DAT_00480c44);
  return;
}

