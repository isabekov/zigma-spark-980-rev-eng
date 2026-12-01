// rea decompile_all
// name: FUN_0002024c
// address: 0x2024c
// body: available
// range: 0x2024c-0x2048f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002024c(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_30 [19];
  undefined1 local_1d;
  float local_1c;
  float local_18;
  int local_14;
  
  FUN_0001fd60(auStack_30);
  FUN_00020048(auStack_30);
  thunk_FUN_001f6838();
  FUN_0001ff84(auStack_30);
  FUN_0001fd30();
  local_14 = thunk_FUN_001c8370();
  iVar4 = thunk_FUN_001e8ddc();
  fVar3 = DAT_00474c84;
  fVar2 = DAT_00474c80;
  iVar1 = DAT_00474c68;
  if (iVar4 == 0) {
    fVar7 = DAT_00474c80 + DAT_00474c88;
    fVar8 = DAT_00474c84 - DAT_00474c8c;
    fVar9 = fVar7 - DAT_00474c80;
    fVar10 = DAT_00474c84 - fVar8;
    *(float *)(DAT_00474c68 + 4) = DAT_00474c80;
    *(float *)(iVar1 + 8) = fVar3;
    iVar1 = DAT_00474c68;
    *(float *)(DAT_00474c68 + 0xc) = fVar7;
    *(float *)(iVar1 + 0x10) = fVar8;
    iVar1 = DAT_00474c68;
    local_1c = fVar10;
    local_18 = fVar9;
    puVar5 = (undefined4 *)thunk_FUN_001cf320();
    uVar6 = puVar5[1];
    *(undefined4 *)(iVar1 + 0x14) = *puVar5;
    *(undefined4 *)(iVar1 + 0x18) = uVar6;
    iVar1 = DAT_00474c68;
    uVar6 = thunk_FUN_001ea79a(DAT_00474c68 + 4,DAT_00474c68 + 0xc);
    *(undefined4 *)(iVar1 + 0x1c) = uVar6;
    iVar1 = DAT_00474c68;
    *(float *)(DAT_00474c68 + 0x20) = fVar2;
    *(float *)(iVar1 + 0x24) = fVar3;
    *(float *)(iVar1 + 0x28) = fVar9;
    *(float *)(iVar1 + 0x2c) = fVar10;
    *(undefined4 *)(DAT_00474c68 + 0x30) = DAT_00474c78;
    *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
    if ((local_14 == 8) && (DAT_00474c6c != 0)) {
      local_1d = 1;
    }
    else {
      local_1d = 0;
    }
    if ((local_14 == 8) && ((DAT_00474c6c & 1) != 0)) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(DAT_00474c68 + 0x30) = uVar6;
    thunk_FUN_001ea650(fVar2,fVar3,local_18,local_1c,*(undefined4 *)(DAT_00474c68 + 0x1c),local_1d);
    thunk_FUN_001eab6c(fVar2,fVar3,local_18,local_1c);
    thunk_FUN_001dfba8(*(undefined4 *)(DAT_00474c68 + 0x1c));
    FUN_00025ffc("init_rect:%f,%f,%f,%f","init_rect:%f,%f,%f,%f",SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar3,(double)local_18,
                 (double)local_1c);
  }
  else {
    *(undefined4 *)(DAT_00474c68 + 0x1c) = 0xffffffff;
    *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
  }
  thunk_FUN_001eb01e(0x22,1);
  return 4;
}

