// rea decompile_all
// name: FUN_001ca7a4
// address: 0x1ca7a4
// body: available
// range: 0x1ca7a4-0x1ca925 inclusive
// range: 0x1ca93c-0x1cac67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001ca7a4(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            undefined1 *param_6,char param_7,undefined4 param_8,char param_9)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  char local_91;
  undefined2 local_60;
  undefined8 local_54;
  undefined8 local_4c;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  char local_21;
  char local_20;
  char local_1f;
  undefined1 local_1e;
  char local_1d;
  undefined4 local_1c;
  
  FUN_001c97f8("region(%d) wf begin(%f,%f->%f,%f),resume:%d,enter_sate:%d\n",param_5,
               SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20),(double)param_2,
               (double)(param_1 + param_3),(double)(param_2 - param_4),param_7,param_8);
  if (param_7 == '\0') {
    DAT_00470e50 = 1;
    DAT_004d165c = param_8;
  }
  local_1c = 1;
  local_1d = '\0';
  FUN_001d4a20(3);
  local_91 = param_7;
  do {
    if (local_1d == '\x01') {
      FUN_001d4a78(3);
      FUN_001c97f8("region wf end\n");
      return local_1c;
    }
    if (param_9 != '\0') {
      pfVar2 = (float *)FUN_001c98fc();
      local_34 = *pfVar2;
      local_30 = pfVar2[1];
      local_44 = local_34 - 3.0;
      local_40 = local_30 + 3.0;
      local_3c = 0x40c00000;
      local_38 = 0x40c00000;
      FUN_001ea650(local_44,local_40,0x40c00000,0x40c00000,0,0);
      FUN_001eab6c(local_44,local_40,local_3c,local_38);
    }
    FUN_001c97f8("region_wall_follow_state=%d",DAT_00470e50);
    switch(DAT_00470e50) {
    case 1:
      local_60 = CONCAT11(param_9,1);
      FUN_001df9f4(param_1,param_2,param_1 + param_3,param_2 - param_4,param_5,local_60,0x1f,
                   DAT_004d165c,local_91);
      iVar3 = FUN_001d5c54();
      if (iVar3 != 0) {
        FUN_001c97f8("rq empty wf");
      }
      while( true ) {
        cVar1 = FUN_001d5c54();
        if (cVar1 == '\x01') break;
        iVar3 = FUN_001c8370();
        if (iVar3 == 0xd) {
          iVar3 = FUN_001f6d16();
          if (iVar3 != 0) {
            iVar3 = FUN_001f6d16();
            printf("wf find dock:%d\r\n",iVar3);
            FUN_001dfb84();
            FUN_001dfc16();
            return 0x71;
          }
        }
        FUN_001c86f0(0x707);
      }
      FUN_001dfb84();
      local_2c = FUN_001def20();
      if (local_2c == 2) {
        DAT_00470e50 = 2;
      }
      else if (local_2c == 0x10) {
        DAT_00470e50 = 3;
      }
      else {
        DAT_00470e50 = 5;
      }
      if ((param_9 != '\0') && (((local_2c == 8 || (local_2c == 1)) || (local_2c == 4)))) {
        DAT_00470e50 = 4;
      }
      break;
    case 2:
      FUN_001c97f8("start evade\n");
      uVar7 = FUN_001def38();
      local_4c = uVar7;
      local_1f = FUN_001e3808(&local_4c,0,1);
      if (local_1f == '\0') {
        DAT_00470e50 = 5;
      }
      else {
        DAT_00470e50 = 3;
      }
      if ((param_9 != '\0') && (local_1f != '\x01')) {
        DAT_00470e50 = 4;
      }
      if (local_1f != '\x01') {
        iVar3 = FUN_001e38ac();
        if (iVar3 != 0) {
          FUN_001c97f8("wf evade fail\n");
          FUN_001cf5b4(7);
          FUN_001cf20c();
        }
      }
      break;
    case 3:
      FUN_001c97f8("start go_last_obs_point\n");
      local_1e = 0;
      iVar3 = FUN_001def20();
      if (iVar3 == 2) {
        uVar7 = FUN_001def38();
        local_54 = uVar7;
        uVar4 = FUN_001c98fc();
        fVar5 = (float)FUN_001fb9d0(&local_54,uVar4);
        fVar6 = (float)FUN_000a2ae0();
        local_1e = fVar5 < fVar6 / 1000.0;
      }
      local_20 = FUN_001df398(local_1e,local_91,&DAT_004d165c);
      iVar3 = FUN_001c8370();
      if (iVar3 == 0xd) {
        iVar3 = FUN_001f6d16();
        if (iVar3 != 0) {
          return 0x71;
        }
      }
      if (local_20 == '\0') {
        DAT_00470e50 = 5;
      }
      else {
        DAT_00470e50 = 1;
      }
      if ((param_9 != '\0') && (local_20 != '\x01')) {
        DAT_00470e50 = 4;
      }
      break;
    case 4:
      local_21 = FUN_001df918(&DAT_004d165c);
      if (local_21 == '\0') {
        DAT_00470e50 = 5;
      }
      else {
        DAT_00470e50 = 1;
      }
      break;
    case 5:
      local_28 = FUN_001def20();
      if ((local_28 == 1) || (local_28 == 0x10)) {
        local_1c = 1;
      }
      else {
        local_1c = 0;
      }
      *param_6 = 0;
      local_1d = '\x01';
      break;
    default:
      FUN_001c97f8("region wf error\n");
      local_1d = '\x01';
    }
    local_91 = '\0';
    FUN_001c86f0(0x707);
  } while( true );
}

