// rea decompile_all
// name: FUN_00022308
// address: 0x22308
// body: available
// range: 0x22308-0x22655 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00022308(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  undefined1 local_19;
  int local_18;
  char local_11;
  
  thunk_FUN_001cefe8();
  thunk_FUN_001dc7c4(1);
  local_11 = '\0';
  local_22 = 0;
  local_18 = -1;
  local_28 = 0;
  local_2c = 0;
  do {
    if (local_11 != '\0') {
LAB_000225ae:
      FUN_00021ca0();
      DAT_00474c68[0x1e] = local_18;
      *(undefined1 *)((int)DAT_00474c68 + 0x35) = local_22;
      if (((DAT_00474c70 == 0) || (local_28 != 0)) || (local_2c == 0)) {
        iVar3 = local_28;
      }
      else if (local_2c == 1) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      DAT_00474c68[0xc] = iVar3;
      puVar2 = DAT_00474c68;
      if (local_11 == '\0') {
        iVar3 = thunk_FUN_001c8370();
        if (iVar3 == 0xb) {
          if (DAT_00474c68[0x21] == 0) {
            uVar4 = 0x13;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0x12;
        }
      }
      else {
        uVar4 = 0xd;
      }
      *puVar2 = uVar4;
      FUN_00025ffc("offline:%d %d %d %d\r\n",DAT_00474c70,local_28,local_2c,DAT_00474c68[0xc]);
      return 1;
    }
    local_22 = 0;
    iVar3 = thunk_FUN_001c8370();
    local_19 = iVar3 == 0xb;
    DAT_00474c68[0x24] = 0;
    local_18 = FUN_0002568c(&local_34,local_19,&local_28,&local_2c,DAT_00474c68 + 0x24);
    FUN_00025ffc("next room,id=%d,target=(%f,%f),cc=%d,dir=%d,last_dir=%d\n",local_18,
                 SUB84((double)local_34,0),(int)((ulonglong)(double)local_34 >> 0x20),
                 (double)local_30,local_19,local_28,local_2c);
    if ((DAT_00474c68[0x24] == 0) || (iVar3 = thunk_FUN_001c8370(), iVar3 != 0xb)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      thunk_FUN_001cf58c(0x3c,local_18);
    }
    if (local_18 < 0) {
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 0xb) {
        thunk_FUN_001eb01e(0xf,0);
        FUN_00025ffc("ccresult=%d\n",DAT_00474c68[0x21]);
        if (DAT_00474c68[0x21] != 0) {
          DAT_00474c68[0x1d] = 1;
          thunk_FUN_001cf5b4(0x18);
        }
      }
      goto LAB_000225ae;
    }
    local_20 = FUN_00022208(local_18,&local_34,local_19,&local_22);
    FUN_00025ffc("goto_room id=%d,%d\n",local_18,local_20);
    if (local_20 < 0) {
      thunk_FUN_001ead48(local_18,1);
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 0xb) {
        thunk_FUN_001cf58c(0x3c,local_18);
      }
    }
    else {
      thunk_FUN_001eb01e(0xe,local_20);
      if (local_18 != local_20) {
        thunk_FUN_001eae7c(local_18,local_20);
      }
      local_11 = '\x01';
      iVar3 = thunk_FUN_001eb01e(0x14,local_18);
      local_21 = iVar3 != 0;
      thunk_FUN_001eb01e(0x15,local_18);
      FUN_00025ffc("same_room=%d",local_21);
      FUN_00025670(local_18,&local_3c,&local_44,&local_2c);
      thunk_FUN_001ea650(local_3c - 1.0,local_38 + 1.0,(local_44 + 1.0) - (local_3c - 1.0),
                         (local_38 + 1.0) - (local_40 - 1.0),local_18,local_21);
      thunk_FUN_001eab6c(local_3c,local_38,local_44 - local_3c,local_38 - local_40);
      thunk_FUN_001dfba8(local_18);
      thunk_FUN_001ead48(local_18,1);
    }
  } while( true );
}

