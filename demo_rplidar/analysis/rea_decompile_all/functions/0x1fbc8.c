// rea decompile_all
// name: FUN_0001fbc8
// address: 0x1fbc8
// body: available
// range: 0x1fbc8-0x1fd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001fbc8(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar2 = thunk_FUN_001c8370();
  if (iVar2 == 0xd) {
    iVar2 = thunk_FUN_001e86ac();
    if ((iVar2 == 0) || (iVar2 = thunk_FUN_001eb01e(8,0), iVar2 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      thunk_FUN_001e8da0(2);
      *(undefined1 *)(DAT_00474c68 + 0x7f) = 1;
    }
    else {
      thunk_FUN_001e8da0(1);
      *(undefined1 *)(DAT_00474c68 + 0x7f) = 0;
    }
  }
  else if ((iVar2 == 0xc) || (iVar2 == 8)) {
    thunk_FUN_001e8da0(0);
  }
  else if (param_1 != '\x01') {
    cVar1 = thunk_FUN_001e8f68();
    iVar2 = thunk_FUN_001eb01e(8,0);
    FUN_00025ffc("offline_has_rooms=%d, default_online=%d",iVar2 != 0,cVar1);
    iVar3 = thunk_FUN_001e86ac();
    if ((iVar3 == 0) || (iVar2 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      thunk_FUN_001e8da0(2);
    }
    else if (cVar1 == '\0') {
      thunk_FUN_001e8da0(0);
    }
    else {
      thunk_FUN_001e8da0(1);
    }
    *(undefined4 *)(DAT_00474c68 + 0x1c) = 0xffffffff;
  }
  iVar2 = thunk_FUN_001e8df4();
  if (iVar2 != 0) {
    uVar4 = thunk_FUN_001e8ddc();
    thunk_FUN_001eaffe(uVar4);
    thunk_FUN_001e8e0c();
  }
  iVar2 = thunk_FUN_001e8ddc();
  if (iVar2 == 0) {
    thunk_FUN_001dc7c4(1);
  }
  iVar2 = thunk_FUN_001e8ddc();
  if (iVar2 == 2) {
    thunk_FUN_001eb01e(2,0);
  }
  thunk_FUN_001eb01e(5,0);
  thunk_FUN_001eb01e(0x2c,0);
  return;
}

