// rea decompile_all
// name: FUN_0002bf24
// address: 0x2bf24
// body: available
// range: 0x2bf24-0x2bf77 inclusive
// range: 0x686a8-0x68759 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002bf24(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_0047e434), iVar4 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  memset(&DAT_00480a50,0,0x8c);
  memset(&DAT_00480ae0,0,0x80);
  iVar3 = DAT_00480b94;
  iVar2 = DAT_00480b90;
  bVar5 = DAT_00480b90 != DAT_00480b94;
  DAT_00480b64 = DAT_00480b60;
  DAT_00480b70 = DAT_00480b6c;
  DAT_00480b7c = DAT_00480b78;
  iVar4 = DAT_00480b60;
  if (bVar5) {
    iVar4 = DAT_00480b90;
  }
  DAT_00480b88 = DAT_00480b84;
  while (bVar5) {
    puVar1 = (undefined4 *)(iVar4 + 8);
    iVar4 = iVar4 + 0x14;
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
    bVar5 = iVar3 != iVar4;
  }
  DAT_00480ba0 = DAT_00480b9c;
  DAT_00480b94 = iVar2;
  DAT_00480b14 = 0xbf800000;
  DAT_00480b10 = 0xbf800000;
  DAT_00480b0c = 0xbf800000;
  DAT_00480bac = 0;
  *DAT_00480ba8 = 0;
  return;
}

