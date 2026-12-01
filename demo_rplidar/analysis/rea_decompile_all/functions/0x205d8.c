// rea decompile_all
// name: FUN_000205d8
// address: 0x205d8
// body: available
// range: 0x205d8-0x20803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000205d8(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_1d;
  float local_1c;
  float local_18;
  int local_14;
  
  local_30 = DAT_00474c68[0xe];
  uStack_2c = DAT_00474c68[0xf];
  uStack_28 = DAT_00474c68[0x10];
  uStack_24 = DAT_00474c68[0x11];
  FUN_000204ec(&local_30);
  thunk_FUN_001e8974(5);
  FUN_0001ff84(&local_30);
  FUN_0001fd30();
  local_14 = thunk_FUN_001e8ddc();
  if (local_14 == 2) {
    *DAT_00474c68 = 0x10;
  }
  else if (local_14 == 1) {
    *DAT_00474c68 = 0xe;
  }
  fVar3 = DAT_00474c84;
  fVar2 = DAT_00474c80;
  puVar1 = DAT_00474c68;
  if (local_14 == 0) {
    fVar6 = DAT_00474c80 + DAT_00474c88;
    fVar7 = DAT_00474c84 - DAT_00474c8c;
    fVar8 = fVar6 - DAT_00474c80;
    fVar9 = DAT_00474c84 - fVar7;
    DAT_00474c68[1] = DAT_00474c80;
    puVar1[2] = fVar3;
    puVar1 = DAT_00474c68;
    DAT_00474c68[3] = fVar6;
    puVar1[4] = fVar7;
    puVar1 = DAT_00474c68;
    local_1c = fVar9;
    local_18 = fVar8;
    puVar4 = (undefined4 *)thunk_FUN_001cf320();
    uVar5 = puVar4[1];
    puVar1[5] = *puVar4;
    puVar1[6] = uVar5;
    puVar1 = DAT_00474c68;
    uVar5 = thunk_FUN_001ea79a(DAT_00474c68 + 1,DAT_00474c68 + 3);
    puVar1[7] = uVar5;
    puVar1 = DAT_00474c68;
    DAT_00474c68[8] = fVar2;
    puVar1[9] = fVar3;
    puVar1[10] = fVar8;
    puVar1[0xb] = fVar9;
    DAT_00474c68[0xc] = DAT_00474c78;
    *(undefined1 *)((int)DAT_00474c68 + 0x35) = 0;
    local_1d = 0;
    thunk_FUN_001ea650(fVar2,fVar3,local_18,local_1c,DAT_00474c68[7],0);
    thunk_FUN_001eab6c(fVar2,fVar3,local_18,local_1c);
    thunk_FUN_001dfba8(DAT_00474c68[7]);
    FUN_00025ffc("secondary_reset_rect:%f,%f,%f,%f","secondary_reset_rect:%f,%f,%f,%f",
                 SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar3,
                 (double)local_18,(double)local_1c);
    *DAT_00474c68 = 4;
  }
  else {
    DAT_00474c68[7] = 0xffffffff;
    *(undefined1 *)((int)DAT_00474c68 + 0x35) = 0;
  }
  return;
}

