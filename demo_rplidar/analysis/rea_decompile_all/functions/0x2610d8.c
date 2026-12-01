// rea decompile_all
// name: FUN_002610d8
// address: 0x2610d8
// body: available
// range: 0x2610d8-0x261213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002610d8(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  time_t local_34;
  int local_30;
  time_t *local_2c;
  undefined4 *local_28;
  code *local_24;
  
  iVar1 = (*param_1)(param_2,0,8,0x338);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar5 = iVar1 + 4;
    *(code **)(iVar1 + 0x80) = param_1;
    *(undefined4 *)(iVar1 + 0x84) = param_2;
    *(undefined1 *)(iVar1 + 8) = 8;
    *(undefined1 *)(iVar1 + 0xbc) = 1;
    *(undefined1 *)(iVar1 + 9) = 1;
    *(undefined1 *)(iVar1 + 0x78) = 1;
    *(undefined2 *)(iVar1 + 0x70) = 1;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x80;
    *(int *)(iVar1 + 0x30) = iVar5;
    *(int *)(iVar1 + 0xfc) = iVar5;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined2 *)(iVar1 + 10) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined2 *)(iVar1 + 0x72) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    local_34 = time((time_t *)0x0);
    local_28 = &DAT_003ed430;
    local_2c = &local_34;
    local_24 = FUN_002610d8 + 1;
    local_30 = iVar5;
    uVar2 = FUN_0026133c(&local_30,0x10);
    puVar4 = (undefined4 *)(iVar1 + 0x164);
    *(undefined4 *)(iVar1 + 0xb8) = uVar2;
    *(undefined1 *)(iVar1 + 0xbf) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xf8) = 0;
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined1 *)(iVar1 + 0xbe) = 0;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined4 *)(iVar1 + 200) = 0;
    *(undefined4 *)(iVar1 + 0xc0) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = 0;
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(undefined4 *)(iVar1 + 0xcc) = 0;
    *(undefined4 *)(iVar1 + 0xdc) = 0;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined4 *)(iVar1 + 0xe8) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    *(undefined4 *)(iVar1 + 0xec) = 0;
    *(undefined1 *)(iVar1 + 0xbd) = 7;
    *(undefined4 *)(iVar1 + 0x88) = 0x338;
    *(undefined4 *)(iVar1 + 0xf0) = 200;
    *(undefined4 *)(iVar1 + 0xf4) = 200;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != (undefined4 *)(iVar1 + 0x188));
    iVar3 = FUN_0025c194(iVar5,0x260f85,0);
    iVar1 = iVar5;
    if (iVar3 != 0) {
      iVar1 = 0;
      FUN_0026109c(iVar5);
    }
  }
  return iVar1;
}

