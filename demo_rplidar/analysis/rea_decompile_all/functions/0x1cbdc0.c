// rea decompile_all
// name: FUN_001cbdc0
// address: 0x1cbdc0
// body: available
// range: 0x1cbdc0-0x1cc149 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbdc0(char param_1,char param_2,char param_3,undefined1 param_4)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 uStack_3d;
  int local_3c;
  undefined1 auStack_38 [2];
  ushort local_36;
  float local_34;
  char local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  float local_2c;
  undefined1 local_25;
  float local_24;
  float local_20;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  int local_18;
  ushort local_12;
  
  local_20 = 6.2831855;
  local_24 = (float)FUN_001f5640();
  local_19 = '\0';
  local_1a = '\0';
  local_1b = '\0';
  local_1c = '\0';
  if ((param_1 != '\0') && (param_3 != '\0')) {
    iVar1 = FUN_001c8370();
    if ((iVar1 == 0xc) || (iVar1 = FUN_001c8370(), iVar1 == 0xb)) {
      local_25 = 0;
    }
    else {
      local_25 = 1;
    }
    FUN_001c97f8("send relocation_calc_position,%d,%d",param_3,local_25);
    fVar2 = (float)FUN_001f5640();
    FUN_001c97f8("drift_start_theta=%f","drift_start_theta=%f",SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    uVar3 = FUN_001f5640();
    FUN_001e8404(uVar3,param_3,local_25,param_4);
  }
  if (((param_2 != '\0') &&
      (iVar1 = FUN_001f4ed8(&local_36,auStack_38,&local_3c,&uStack_3d), iVar1 != 0)) &&
     (printf("c_tof1:%d\r\n",(uint)local_36), local_36 < 0xff)) {
    local_12 = local_36;
    local_18 = local_3c;
    local_19 = '\x01';
  }
  do {
    if (param_2 != '\0') {
      iVar1 = FUN_001f4180();
      if (iVar1 != 0) {
        local_1a = '\x01';
        break;
      }
      iVar1 = FUN_001d6cf8();
      if (iVar1 != 0) {
        local_1b = '\x01';
        break;
      }
      iVar1 = FUN_001c9868();
      if (iVar1 != 0) {
        local_1c = '\x01';
        break;
      }
      if (((local_19 != '\0') &&
          (iVar1 = FUN_001f4ed8(&local_36,auStack_38,&local_3c,&uStack_3d), iVar1 != 0)) &&
         (local_18 != local_3c)) {
        printf("c_tof2:%d\r\n",(uint)local_36);
        iVar1 = (uint)local_12 - (uint)local_36;
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if ((10 < iVar1) || (0xfe < local_36)) {
          local_19 = '\0';
        }
        local_18 = local_3c;
      }
    }
    FUN_001d4718(0xffffff9c,100,600);
    FUN_001c86f0(0x707);
    local_2c = (float)FUN_001f5640();
    FUN_001c97f8("imu_angle,%f","imu_angle,%f",SUB84((double)local_2c,0),
                 (int)((ulonglong)(double)local_2c >> 0x20));
    fVar2 = (float)FUN_001f5640();
    local_2d = local_20 <= fVar2 - local_24;
  } while (!(bool)local_2d);
  if (local_1a == '\0') {
    if (local_1b == '\0') {
      if (local_19 == '\0') {
        if (local_1c != '\0') {
          FUN_001c97f8("init error: wheel drop!");
          FUN_001cf5b4(4);
        }
      }
      else {
        FUN_001c97f8("init error: tof keep out!");
        FUN_001cf5b4(0xc);
      }
    }
    else {
      FUN_001c97f8("init error: has stuck!");
      FUN_001cf5b4(6);
    }
  }
  else {
    FUN_001c97f8("init error: has cliff!");
    FUN_001cf5b4(5);
  }
  if ((((local_1a != '\0') || (local_1b != '\0')) || (local_19 != '\0')) || (local_1c != '\0')) {
    FUN_001cf20c();
  }
  while( true ) {
    FUN_001d4718(0xffffff9c,100,600);
    FUN_001c86f0(0x707);
    fVar2 = (float)FUN_001f5640();
    local_2e = local_20 <= fVar2 - local_24;
    if ((param_1 == '\x01') && (iVar1 = FUN_001e8688(), iVar1 == 0)) {
      local_2f = '\0';
    }
    else {
      local_2f = '\x01';
    }
    if (local_2f != '\0') break;
    local_2f = 0;
  }
  FUN_001d4718(0,0,41000);
  if ((param_1 != '\0') && (fVar2 = (float)FUN_001f5640(), 18.849556 < fVar2 - local_24)) {
    fVar2 = (float)FUN_001f5640();
    FUN_001c97f8("drift_end_theta=%f","drift_end_theta=%f",SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    uVar3 = FUN_001f5640();
    local_34 = (float)FUN_001e8524(uVar3);
    FUN_001f5660(-local_34);
    FUN_001c97f8("drift_theta=%f","drift_theta=%f",SUB84((double)local_34,0),
                 (int)((ulonglong)(double)local_34 >> 0x20));
    FUN_000f3958(100);
  }
  FUN_001c86f0(0x707);
  return;
}

