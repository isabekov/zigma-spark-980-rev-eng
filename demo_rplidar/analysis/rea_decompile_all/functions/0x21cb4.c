// rea decompile_all
// name: FUN_00021cb4
// address: 0x21cb4
// body: available
// range: 0x21cb4-0x220f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00021cb4(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  float fVar6;
  char local_79;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  char local_51;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  int local_20;
  int local_1c;
  char local_15;
  undefined4 local_14;
  
  FUN_00025ffc("get_next_rect\r\n");
  local_15 = '\0';
  local_1c = 0;
  local_20 = 0;
  local_50 = 0;
  local_51 = '\0';
  local_79 = param_1;
  do {
    while( true ) {
      if (local_15 != '\0') goto LAB_00021f8a;
      if ((local_79 == '\0') || (*(int *)(DAT_00474c68 + 0x50) == -1)) {
        uVar2 = thunk_FUN_001cf320();
        local_1c = FUN_000258dc(uVar2,&local_38,&local_40,&local_48,&local_4c,&local_50);
        iVar4 = thunk_FUN_001c8370();
        iVar3 = DAT_00474c68;
        if (iVar4 == 0xc) {
        }
        else {
          local_50 = DAT_00474c78;
        }
        *(float *)(DAT_00474c68 + 0x54) = local_38;
        *(float *)(iVar3 + 0x58) = local_34;
        iVar3 = DAT_00474c68;
        *(float *)(DAT_00474c68 + 0x5c) = local_40;
        *(float *)(iVar3 + 0x60) = local_3c;
        iVar3 = DAT_00474c68;
        *(undefined4 *)(DAT_00474c68 + 100) = local_48;
        *(undefined4 *)(iVar3 + 0x68) = uStack_44;
        *(int *)(DAT_00474c68 + 0x50) = local_1c;
        *(int *)(DAT_00474c68 + 0x6c) = local_4c;
        *(undefined4 *)(DAT_00474c68 + 0x70) = local_50;
      }
      else {
        local_38 = *(float *)(DAT_00474c68 + 0x54);
        local_34 = *(float *)(DAT_00474c68 + 0x58);
        local_40 = *(float *)(DAT_00474c68 + 0x5c);
        local_3c = *(float *)(DAT_00474c68 + 0x60);
        local_48 = *(undefined4 *)(DAT_00474c68 + 100);
        uStack_44 = *(undefined4 *)(DAT_00474c68 + 0x68);
        local_1c = *(int *)(DAT_00474c68 + 0x50);
        local_4c = *(int *)(DAT_00474c68 + 0x6c);
        local_50 = *(undefined4 *)(DAT_00474c68 + 0x70);
        local_79 = '\0';
      }
      if (local_1c == -1) break;
      FUN_00025ffc("next region node_id=%d",local_1c);
      iVar3 = thunk_FUN_001c8370();
      local_25 = iVar3 == 0xc;
      thunk_FUN_001ea650(local_38,local_34,local_40 - local_38,local_34 - local_3c,local_1c,local_25
                        );
      local_74 = local_38;
      local_70 = local_34;
      local_6c = local_40 - local_38;
      local_68 = local_34 - local_3c;
      local_24 = 2;
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 0xc) {
        iVar3 = FUN_00021938(&local_74,&local_48);
        if (iVar3 == 0) {
          if (*(int *)(DAT_00474c68 + 0x84) == 0) {
            thunk_FUN_001cf58c(0x3b,0);
          }
          FUN_00025ffc("goto defined-rect fail, try next");
        }
        else {
          local_15 = '\x01';
        }
      }
      else {
        fVar6 = (float)thunk_FUN_001ce258(&local_74,&local_48);
        if (0.09 < fVar6) {
          local_26 = *(int *)(DAT_00474c68 + 0x1c) == local_4c;
          iVar3 = FUN_00021560(&local_74,&local_48,local_26,&local_51);
          if (iVar3 == 0) {
            FUN_00025ffc("goto sub-region fail, try next");
            local_24 = 1;
          }
          else {
            local_15 = '\x01';
            local_24 = 0;
          }
        }
      }
      thunk_FUN_001ea822(local_24,local_1c);
    }
    iVar3 = local_20 + 1;
    bVar1 = local_20 < 4;
    local_20 = iVar3;
  } while (bVar1);
  FUN_00025ffc("no valid node");
LAB_00021f8a:
  iVar3 = DAT_00474c68;
  *(float *)(DAT_00474c68 + 4) = local_38;
  *(float *)(iVar3 + 8) = local_34;
  iVar3 = DAT_00474c68;
  *(float *)(DAT_00474c68 + 0xc) = local_40;
  *(float *)(iVar3 + 0x10) = local_3c;
  iVar3 = DAT_00474c68;
  *(undefined4 *)(DAT_00474c68 + 0x14) = local_48;
  *(undefined4 *)(iVar3 + 0x18) = uStack_44;
  *(int *)(DAT_00474c68 + 0x1c) = local_1c;
  *(undefined4 *)(DAT_00474c68 + 0x30) = local_50;
  iVar3 = DAT_00474c68;
  if ((local_51 == '\0') || (iVar4 = thunk_FUN_001eb01e(0xb,0), iVar4 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)(iVar3 + 0x35) = uVar5;
  iVar3 = DAT_00474c68;
  local_5c = local_40 - local_38;
  local_58 = local_34 - local_3c;
  local_64 = local_38;
  local_60 = local_34;
  *(float *)(DAT_00474c68 + 0x20) = local_38;
  *(float *)(iVar3 + 0x24) = local_34;
  *(float *)(iVar3 + 0x28) = local_5c;
  *(float *)(iVar3 + 0x2c) = local_58;
  local_30 = local_58;
  local_2c = local_5c;
  if (local_1c != -1) {
    thunk_FUN_001dfba8(local_1c);
    thunk_FUN_001eab6c(local_38,local_34,local_2c,local_30);
    FUN_00025ffc("next_rect:%f,%f,%f,%f","next_rect:%f,%f,%f,%f",SUB84((double)local_38,0),
                 (int)((ulonglong)(double)local_38 >> 0x20),(double)local_34,(double)local_2c,
                 (double)local_30);
  }
  if (local_1c == -1) {
    local_14 = 0x12;
    iVar3 = thunk_FUN_001c8370();
    if ((iVar3 == 0xc) && (*(int *)(DAT_00474c68 + 0x84) != 0)) {
      local_14 = 0;
      thunk_FUN_001cf5b4(0x16);
    }
  }
  else {
    local_14 = 4;
  }
  FUN_00021ca0();
  return local_14;
}

