// rea decompile_all
// name: FUN_000ec290
// address: 0xec290
// body: available
// range: 0xec290-0xec59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ec290(void *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_1ab0;
  undefined1 *local_1aac;
  undefined4 local_1aa8;
  undefined4 local_1aa4;
  undefined4 local_1aa0;
  undefined1 auStack_1a90 [1600];
  undefined1 auStack_1450 [1600];
  undefined1 auStack_e10 [1600];
  int local_7d0;
  int local_7cc [19];
  undefined1 auStack_780 [80];
  undefined4 local_730;
  undefined1 uStack_72c;
  undefined1 uStack_72b;
  undefined1 auStack_720 [1600];
  undefined1 auStack_e0 [80];
  undefined1 auStack_90 [80];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  
  local_40 = 0;
  local_3c = 0;
  local_3b = 0;
  memcpy(auStack_720,param_1,0x640);
  FUN_000ead00(auStack_720);
  memcpy(auStack_e10,auStack_720,0x640);
  memcpy(&local_7d0,auStack_e0,0x50);
  memcpy(auStack_780,auStack_90,0x50);
  local_730 = local_40;
  uStack_72b = local_3b;
  iVar1 = 0;
  uStack_72c = local_3c;
  piVar4 = &local_7d0;
  iVar3 = 1;
  puVar2 = (undefined4 *)(param_2 + local_7d0 * 4);
LAB_000ec4b2:
  *puVar2 = 0x3f800000;
  puVar2[0x14] = 0;
  puVar2[0x28] = 0;
LAB_000ec4ba:
  puVar2[0x3c] = 0;
  if (iVar1 != 4) goto LAB_000ec432;
  puVar2[0x50] = 0x3f800000;
  puVar2[100] = 0;
  puVar2[0x78] = 0;
LAB_000ec4ce:
  puVar2[0x8c] = 0;
  if (iVar1 != 8) goto LAB_000ec446;
  puVar2[0xa0] = 0x3f800000;
  puVar2[0xb4] = 0;
  puVar2[200] = 0;
LAB_000ec4e2:
  puVar2[0xdc] = 0;
  if (iVar1 != 0xc) goto LAB_000ec45a;
  puVar2[0xf0] = 0x3f800000;
  puVar2[0x104] = 0;
  puVar2[0x118] = 0;
LAB_000ec4fe:
  puVar2[300] = 0;
  if (iVar1 == 0x10) {
    puVar2[0x140] = 0x3f800000;
    puVar2[0x154] = 0;
    puVar2[0x168] = 0;
    goto LAB_000ec496;
  }
LAB_000ec47a:
  puVar2[0x140] = 0;
  if (iVar1 == 0x11) {
    puVar2[0x154] = 0x3f800000;
    puVar2[0x168] = 0;
    goto LAB_000ec496;
  }
LAB_000ec582:
  puVar2[0x154] = 0;
  if (iVar1 == 0x12) {
    puVar2[0x168] = 0x3f800000;
    puVar2[0x17c] = 0;
    goto LAB_000ec4a0;
  }
  do {
    puVar2[0x168] = 0;
    if (iVar1 == 0x13) {
      puVar2[0x17c] = 0x3f800000;
LAB_000ec3d6:
      local_1aa8 = 0x14;
      local_1aa4 = 0x14;
      local_1aa0 = 0x14;
      local_1ab0 = auStack_1a90;
      local_1aac = auStack_1450;
      FUN_000e90e8(0x14,0x14,auStack_e10,0x14,param_2,0x14,&local_1ab0);
      local_1aa8 = 0x14;
      local_1aa4 = 0x14;
      local_1aa0 = 0x14;
      local_1ab0 = auStack_1a90;
      local_1aac = auStack_1450;
      FUN_000eb1c8(0x14,0x14,auStack_e10,0x14,param_2,0x14,&local_1ab0);
      return;
    }
LAB_000ec496:
    puVar2[0x17c] = 0;
    if (iVar3 == 0x14) goto LAB_000ec3d6;
LAB_000ec4a0:
    piVar4 = piVar4 + 1;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 1;
    puVar2 = (undefined4 *)(param_2 + *piVar4 * 4);
    if (iVar1 == 0) goto LAB_000ec4b2;
    *puVar2 = 0;
    if (iVar1 == 1) {
      puVar2[0x14] = 0x3f800000;
      puVar2[0x28] = 0;
      puVar2[0x3c] = 0;
LAB_000ec432:
      puVar2[0x50] = 0;
      if (iVar1 != 5) goto LAB_000ec530;
      puVar2[100] = 0x3f800000;
      puVar2[0x78] = 0;
      puVar2[0x8c] = 0;
LAB_000ec446:
      puVar2[0xa0] = 0;
      if (iVar1 != 9) goto LAB_000ec546;
      puVar2[0xb4] = 0x3f800000;
      puVar2[200] = 0;
      puVar2[0xdc] = 0;
LAB_000ec45a:
      puVar2[0xf0] = 0;
      if (iVar1 == 0xd) {
        puVar2[0x104] = 0x3f800000;
        puVar2[0x118] = 0;
        puVar2[300] = 0;
        goto LAB_000ec47a;
      }
LAB_000ec55c:
      puVar2[0x104] = 0;
      if (iVar1 == 0xe) break;
    }
    else {
      puVar2[0x14] = 0;
      if (iVar1 == 2) {
        puVar2[0x28] = 0x3f800000;
        puVar2[0x3c] = 0;
        puVar2[0x50] = 0;
LAB_000ec530:
        puVar2[100] = 0;
        if (iVar1 != 6) goto LAB_000ec36a;
        puVar2[0x78] = 0x3f800000;
        puVar2[0x8c] = 0;
        puVar2[0xa0] = 0;
LAB_000ec546:
        puVar2[0xb4] = 0;
        if (iVar1 == 10) {
          puVar2[200] = 0x3f800000;
          puVar2[0xdc] = 0;
          puVar2[0xf0] = 0;
          goto LAB_000ec55c;
        }
      }
      else {
        puVar2[0x28] = 0;
        if (iVar1 != 3) goto LAB_000ec4ba;
        puVar2[0x3c] = 0x3f800000;
        puVar2[0x50] = 0;
        puVar2[100] = 0;
LAB_000ec36a:
        puVar2[0x78] = 0;
        if (iVar1 != 7) goto LAB_000ec4ce;
        puVar2[0x8c] = 0x3f800000;
        puVar2[0xa0] = 0;
        puVar2[0xb4] = 0;
      }
      puVar2[200] = 0;
      if (iVar1 != 0xb) goto LAB_000ec4e2;
      puVar2[0xdc] = 0x3f800000;
      puVar2[0xf0] = 0;
      puVar2[0x104] = 0;
    }
    puVar2[0x118] = 0;
    if (iVar1 != 0xf) goto LAB_000ec4fe;
    puVar2[300] = 0x3f800000;
    puVar2[0x140] = 0;
    puVar2[0x154] = 0;
  } while( true );
  puVar2[0x118] = 0x3f800000;
  puVar2[300] = 0;
  puVar2[0x140] = 0;
  goto LAB_000ec582;
}

