// rea decompile_all
// name: FUN_00020bb0
// address: 0x20bb0
// body: available
// range: 0x20bb0-0x20f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00020bb0(float *param_1,float *param_2,undefined4 param_3,undefined1 param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  char local_19;
  
  FUN_00025ffc("goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",
               "goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",SUB84((double)*param_1,0),
               (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
               (double)param_1[3],(double)*param_2,(double)param_2[1]);
  local_2c = 4;
  pfVar1 = (float *)thunk_FUN_001cf320();
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  fStack_54 = pfVar1[2];
  local_19 = '\0';
  local_20 = -1;
  local_24 = 0;
  do {
    if (3 < local_24) {
LAB_00020e14:
      if (local_19 != '\x01') {
        pfVar1 = (float *)thunk_FUN_001cf320();
        local_68 = *pfVar1;
        local_64 = pfVar1[1];
        local_60 = pfVar1[2];
        local_48 = local_5c - local_68;
        local_4c = local_58 - local_64;
        local_50 = atan2f(local_4c,local_48);
        uVar3 = FUN_0001faa0(local_50,local_60);
        fVar4 = (float)FUN_0001fa44(uVar3);
        if (0.34906584 < fVar4) {
          FUN_00025ffc("face to target, %d -> %d",(int)(longlong)((local_60 * 180.0) / 3.1415927),
                       (int)(longlong)((local_50 * 180.0) / 3.1415927));
          thunk_FUN_001cef64(local_50);
          FUN_00025ffc("face to target end");
        }
      }
      if (local_19 == '\0') {
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
    pfVar1 = (float *)thunk_FUN_001cf320();
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    fStack_54 = pfVar1[2];
    local_30 = thunk_FUN_0002bda0();
    local_34 = 0;
    local_38 = *param_1 - 0.0;
    local_3c = param_1[1] + 0.0;
    local_40 = param_1[2] + 0.0;
    local_44 = param_1[3] + 0.0;
    thunk_FUN_001cf44c();
    thunk_FUN_001cf79c(400);
    iVar2 = thunk_FUN_001e8ddc();
    if (iVar2 == 2) {
      local_20 = FUN_00025654(param_3,&local_5c,param_4);
    }
    else {
      local_20 = FUN_000259a4(local_38,local_3c,local_40,local_44,&local_5c,&local_58,param_4);
    }
    if (local_20 != 0) {
      FUN_00025ffc("get nearby obstacle fail\n");
      return local_20;
    }
    dVar6 = (double)local_5c;
    dVar5 = (double)local_58;
    uVar3 = FUN_0001fa84(local_30);
    FUN_00025ffc("try[%d]:near obstacle (%f,%f), t=%d",local_24,SUB84(dVar6,0),
                 (int)((ulonglong)dVar6 >> 0x20),dVar5,uVar3);
    memset(&local_90,0,0x28);
    local_90 = *param_1;
    local_8c = param_1[1];
    local_88 = param_1[2];
    local_84 = param_1[3];
    local_80 = *param_2;
    local_7c = param_2[1];
    local_78 = &local_5c;
    local_28 = 0x42;
    iVar2 = thunk_FUN_001e8ddc();
    if (iVar2 == 2) {
      local_28 = local_28 | 0x1000;
    }
    FUN_00025c2c(&local_5c,0x20a0d,&local_90,3,local_28);
    iVar2 = thunk_FUN_001d6804();
    if (iVar2 == 0x2be) {
      local_19 = '\x01';
      goto LAB_00020e14;
    }
    iVar2 = thunk_FUN_001d6804();
    if (iVar2 == 0x326) {
      local_19 = '\x01';
      goto LAB_00020e14;
    }
    local_24 = local_24 + 1;
  } while( true );
}

