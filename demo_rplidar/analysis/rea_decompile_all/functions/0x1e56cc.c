// rea decompile_all
// name: FUN_001e56cc
// address: 0x1e56cc
// body: available
// range: 0x1e56cc-0x1e5cbf inclusive
// range: 0x1e5d64-0x1e5e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e56cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4,
                undefined4 param_5,uint *param_6)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int local_74;
  int local_70;
  uint local_6c;
  byte local_65;
  undefined1 auStack_64 [12];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  char local_16;
  byte local_15;
  int local_14;
  
  local_24 = 0x3dcccccd;
  local_14 = 0;
  local_15 = 0;
  local_16 = '\0';
  DAT_00574890 = (*param_6 & 4) != 0;
  if ((bool)DAT_00574890) {
    local_28 = 0.03;
  }
  else {
    local_28 = 0.1;
  }
LAB_001e573a:
  do {
    while( true ) {
      if (local_15 != 0) {
        return local_14;
      }
      FUN_001f1a3c(auStack_64);
      local_2c = (float)FUN_001fb9d0(auStack_64,param_1);
      if (local_2c < local_28) {
        FUN_001e541c("Gt ok:dist\r\n");
        return 0;
      }
      FUN_001d27a4();
      local_1c = FUN_001e5524(auStack_64,param_1,&DAT_0057442c,&DAT_0057483c,&local_65,&local_6c,
                              *param_6 & 0xfffeffff);
      *param_6 = *param_6 & 0xffffffef;
      if (local_1c != 0) {
        local_14 = 3;
        if ((*param_6 & 1) != 0) {
          local_14 = 0;
        }
        if (local_1c == 0x20) {
          local_14 = 5;
        }
        if (((local_14 == 3) && ((*param_6 & 0x10000) != 0)) && ((DAT_004d17bc._2_1_ & 4) != 0)) {
          local_1c = FUN_001e5524(auStack_64,param_1,&DAT_0057442c,&DAT_0057483c,&local_65,&local_6c
                                  ,*param_6);
          FUN_001e541c("check closed door region ret=%d, pp_param=%d",local_1c,*param_6);
        }
        if (local_1c != 0) {
          return local_14;
        }
      }
      local_30 = (float)FUN_001e5660(&DAT_0057442c,DAT_0057483c);
      local_34 = FUN_001cfde8(0);
      local_38 = 0x32;
      local_3c = 100;
      local_40 = 3;
      if (local_16 != '\0') {
        if (local_6c < DAT_004d4950) {
          if (local_6c + 0x32 < DAT_004d4950) {
            DAT_004d4940 = DAT_004d4940 / 2.0;
            DAT_004d4944 = DAT_004d4944 >> 1;
          }
        }
        else {
          FUN_001f4dbc(&local_70,&local_74);
          local_44 = local_74 - DAT_004d4948;
          local_48 = local_70 - DAT_004d494c;
          fVar3 = (float)FUN_001e54b4((uint)(local_48 + local_44) >> 1);
          DAT_004d4940 = DAT_004d4940 + fVar3;
        }
        if ((*param_6 & 0x20) == 0) {
          local_20 = 5;
        }
        else {
          local_20 = 2;
        }
        if (((*param_6 & 0x2000) != 0) &&
           (local_4c = (uint)(local_30 / 2.0), (int)local_20 < (int)local_4c)) {
          local_20 = local_4c;
        }
        FUN_001e541c("max_replan=%d\n",local_20);
        if (((5.0 < DAT_004d4940) && (2 < DAT_004d4944)) || (local_20 <= DAT_004d4944)) {
          FUN_001e541c("Goto: give up, neg dist =%d, replans = %d\r\n",(int)(DAT_004d4940 * 100.0),
                       DAT_004d4944);
          return 2;
        }
        if ((((param_4 != '\0') && (DAT_004d4950 * 3 < local_6c)) && (100 < DAT_004d4950)) &&
           (3.0 < local_30)) {
          FUN_001e541c("Goto: path became too costly\r\n");
          return 4;
        }
      }
      if ((param_4 != '\0') && (local_50 = 1000, 1000 < local_6c)) {
        FUN_001e541c("Goto: Path too costly, quit\r\n");
        return 4;
      }
      if ((local_16 != '\0') || (DAT_004d4950 == 0)) {
        DAT_004d4950 = local_6c;
        FUN_001f4dbc(&DAT_004d494c,&DAT_004d4948);
      }
      FUN_001e541c("\t\tPP flag: %d",*param_6);
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) != 0) && (1 < DAT_0057483c)) {
          local_58 = FUN_001eb0bc(*param_1,param_1[1],1);
          FUN_001e541c("\t\tclean_mode DWA");
        }
      }
      else {
        local_54 = FUN_001eb0bc(*param_1,param_1[1],0);
        FUN_001e541c("\t\tstandard DWA");
      }
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) == 0) || (DAT_0057483c < 2)) {
          FUN_001d5b7c(FUN_001d2610 + 1,0,1,param_2,param_3);
        }
        else {
          FUN_001d5b7c(FUN_001d24ac + 1,0,1,param_2,param_3);
        }
      }
      else {
        FUN_001d5b7c(FUN_001d24ac + 1,0,1,param_2,param_3);
      }
      iVar2 = FUN_001d5c54();
      if (iVar2 != 0) {
        FUN_001e541c("rq empty goto1");
      }
      while (cVar1 = FUN_001d5c54(), cVar1 != '\x01') {
        FUN_001c86f0(param_5);
      }
      iVar2 = FUN_001d0870();
      if (iVar2 != 0) {
        FUN_001d0800(0xb);
      }
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) != 0) && (1 < DAT_0057483c)) {
          FUN_001eb0f0();
        }
      }
      else {
        FUN_001eb0f0();
      }
      FUN_001e541c("Goto done: _mq = %d, pf_data.mq = %d",DAT_004d23bc,DAT_0057484c);
      if (DAT_004d23bc == 0x2be) {
        FUN_001e541c("Goto: tfun triggered \r\n");
        return 1;
      }
      local_16 = '\x01';
      local_15 = 0;
      if (0x2c1 < DAT_0057484c) break;
      if (DAT_0057484c < 0x2c0) {
        if (DAT_0057484c == 0) {
          FUN_001e541c("Goto: success \r\n");
          local_14 = 0;
          local_15 = local_65 ^ 1;
        }
        else if (DAT_0057484c == 0x2bf) {
          DAT_004d4944 = DAT_004d4944 + 1;
          FUN_001e541c("Goto: trapped \r\n");
        }
        else {
LAB_001e5e26:
          FUN_001e541c("Goto: default, success \r\n");
          local_14 = 0;
          local_15 = 1;
        }
      }
      else {
LAB_001e5e0c:
        FUN_001e541c("Goto: found obstacle \r\n");
        DAT_004d4944 = DAT_004d4944 + 1;
      }
    }
    if (DAT_0057484c == 0x2c6) {
      DAT_004d4944 = DAT_004d4944 + 1;
      FUN_001e541c("Goto: replan \r\n");
      goto LAB_001e573a;
    }
    if (DAT_0057484c != 0x2c7) {
      if (DAT_0057484c != 0x2c4) goto LAB_001e5e26;
      goto LAB_001e5e0c;
    }
    DAT_00574888 = DAT_00574888 + 1;
    FUN_001d5920(DAT_0057488c,0,0,0,0,0,0);
    iVar2 = FUN_001d5c54();
    if (iVar2 != 0) {
      FUN_001e541c("rq empty goto2");
    }
    while (cVar1 = FUN_001d5c54(), cVar1 != '\x01') {
      FUN_001c86f0(0x707);
    }
    FUN_001cf79c(1000);
    local_16 = '\0';
  } while( true );
}

