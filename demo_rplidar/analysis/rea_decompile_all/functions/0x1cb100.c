// rea decompile_all
// name: FUN_001cb100
// address: 0x1cb100
// body: available
// range: 0x1cb100-0x1cb441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cb100(float *param_1,float *param_2,undefined4 param_3,undefined1 param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  char local_21;
  
  FUN_001c97f8("goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",
               "goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",SUB84((double)*param_1,0),
               (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
               (double)param_1[3],(double)*param_2,(double)param_2[1]);
  local_34 = 4;
  pfVar1 = (float *)FUN_001c98fc();
  local_64 = *pfVar1;
  local_60 = pfVar1[1];
  fStack_5c = pfVar1[2];
  local_21 = '\0';
  local_28 = -1;
  local_2c = 0;
  do {
    if (local_34 <= local_2c) {
LAB_001cb352:
      if (local_21 != '\x01') {
        pfVar1 = (float *)FUN_001c98fc();
        local_70 = *pfVar1;
        local_6c = pfVar1[1];
        local_68 = pfVar1[2];
        local_50 = local_64 - local_70;
        local_54 = local_60 - local_6c;
        local_58 = atan2f(local_54,local_50);
        fVar4 = (float)FUN_00029504(local_58,local_68);
        if (0.34906584 < ABS(fVar4)) {
          FUN_001c97f8("face to target, %d -> %d",(int)(longlong)((local_68 * 180.0) / 3.1415927),
                       (int)(longlong)((local_58 * 180.0) / 3.1415927));
          FUN_001cef64(local_58);
          FUN_001c97f8("face to target end");
        }
      }
      if (local_21 == '\0') {
        iVar3 = -1;
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
    pfVar1 = (float *)FUN_001c98fc();
    local_64 = *pfVar1;
    local_60 = pfVar1[1];
    fStack_5c = pfVar1[2];
    local_38 = FUN_001e9c92();
    local_3c = 0;
    local_40 = *param_1 - 0.0;
    local_44 = param_1[1] + 0.0;
    local_48 = param_1[2] + 0.0;
    local_4c = param_1[3] + 0.0;
    FUN_001d5b56(FUN_001d43fc + 1,0,1);
    FUN_001cf79c(400);
    iVar3 = FUN_001e8ddc();
    if (iVar3 == 2) {
      local_28 = FUN_001eae58(param_3,&local_64,param_4);
    }
    else {
      local_28 = FUN_001ea3c0(local_40,local_44,local_48,local_4c,&local_64,&local_60,param_4);
    }
    if (local_28 != 0) {
      FUN_001c97f8("get nearby obstacle fail\n");
      return local_28;
    }
    dVar6 = (double)local_64;
    dVar5 = (double)local_60;
    uVar2 = FUN_001cf7cc(local_38);
    FUN_001c97f8("try[%d]:near obstacle (%f,%f), t=%d",local_2c,SUB84(dVar6,0),
                 (int)((ulonglong)dVar6 >> 0x20),dVar5,uVar2);
    local_98 = *param_1;
    local_94 = param_1[1];
    local_90 = param_1[2];
    local_8c = param_1[3];
    local_88 = *param_2;
    local_84 = param_2[1];
    local_80 = &local_64;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_30 = 0x42;
    iVar3 = FUN_001e8ddc();
    if (iVar3 == 2) {
      local_30 = local_30 | 0x1000;
    }
    FUN_001e5e78(&local_64,0x1caf69,&local_98,3,0,0x707,local_30);
    if (DAT_004d23bc == 0x2be) {
      local_21 = '\x01';
      goto LAB_001cb352;
    }
    if (DAT_004d23bc == 0x326) {
      local_21 = '\x01';
      goto LAB_001cb352;
    }
    local_2c = local_2c + 1;
  } while( true );
}

