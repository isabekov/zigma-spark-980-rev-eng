// rea decompile_all
// name: FUN_001da364
// address: 0x1da364
// body: available
// range: 0x1da364-0x1db1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001da364(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  char local_9e;
  char local_9d;
  float local_9c;
  short *local_98;
  int local_94;
  char local_8d;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  short *local_78;
  float local_74;
  float local_70;
  float local_6c;
  short *local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float *local_4c;
  int local_48;
  float local_44;
  float *local_40;
  int local_3c;
  char local_36;
  char local_35;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  int local_1c;
  
  local_ac = *param_1;
  local_a8 = param_1[1];
  local_a4 = param_1[2];
  if (DAT_004d39e8 == '\x01') {
    local_40 = &local_ac;
    local_1c = -1;
    local_20 = 0.0;
    local_44 = atan2f(local_a8 - DAT_004d39e0,local_ac - DAT_004d39dc);
    local_48 = FUN_001d8b60(&DAT_004d39dc,local_40,&local_cc,&local_dc);
    if (-1 < local_48) {
      local_4c = &local_cc;
      local_24 = (float)FUN_001da2b4(DAT_004d39dc,DAT_004d39e0,local_cc,local_c8,local_c4,local_c0);
      if (local_24 == 0.0) {
        local_24 = (float)FUN_001da2b4(*local_40,local_40[1],*local_4c,local_4c[1],local_4c[2],
                                       local_4c[3]);
        local_24 = -local_24;
      }
      if (local_24 <= 0.0) {
        local_50 = local_4c[2];
        local_54 = local_4c[3];
        local_58 = *local_4c;
        local_5c = local_4c[1];
      }
      else {
        local_50 = *local_4c;
        local_54 = local_4c[1];
        local_58 = local_4c[2];
        local_5c = local_4c[3];
      }
      local_60 = atan2f(local_54 - local_40[1],local_50 - *local_40);
      local_60 = (float)FUN_00029504(local_60,local_44);
      if (local_20 < local_60) {
        local_1c = local_48;
        if (local_24 <= 0.0) {
          local_b8 = local_d8;
          local_bc = local_dc;
          local_b0 = local_d0;
          local_b4 = local_d4;
        }
        else {
          local_b8 = local_d0;
          local_bc = local_d4;
          local_b0 = local_d8;
          local_b4 = local_dc;
        }
        local_20 = local_60;
      }
    }
    if ((DAT_004d3a18 != '\0') || (DAT_004d3a19 != '\0')) {
      for (local_28 = 0; local_28 < 0x20; local_28 = local_28 + 1) {
        iVar1 = local_28 * 8;
        local_64 = iVar1 + 0x4d3314;
        if ((((((&DAT_004d3315)[iVar1] & 1) != 0) && (DAT_004d39f0 != local_28)) &&
            (DAT_004d39ec != local_28)) &&
           ((((&DAT_004d3315)[iVar1] & 8) != 0 || (((&DAT_004d3315)[iVar1] & 4) != 0)))) {
          local_68 = (short *)(&DAT_004d28f4 + local_28 * 0xc);
          iVar1 = FUN_001d8704(local_28,&DAT_004d39dc,local_40);
          if (iVar1 != 0) {
            fVar2 = (float)FUN_001d76ec((int)local_68[1]);
            fVar4 = local_40[1];
            fVar3 = (float)FUN_001d76ec((int)*local_68);
            local_6c = atan2f(fVar2 - fVar4,fVar3 - *local_40);
            local_70 = (float)FUN_00029504(local_6c,local_44);
            if (local_20 < local_70) {
              local_1c = local_28;
              local_b4 = (float)FUN_001d76ec((int)*local_68);
              local_b0 = (float)FUN_001d76ec((int)local_68[1]);
              local_bc = (float)FUN_001d76ec((int)local_68[2]);
              local_b8 = (float)FUN_001d76ec((int)local_68[3]);
              local_20 = local_70;
            }
            fVar2 = (float)FUN_001d76ec((int)local_68[3]);
            fVar4 = local_40[1];
            fVar3 = (float)FUN_001d76ec((int)local_68[2]);
            local_74 = atan2f(fVar2 - fVar4,fVar3 - *local_40);
            local_70 = (float)FUN_00029504(local_74,local_44);
            if (local_20 < local_70) {
              local_1c = local_28;
              local_b4 = (float)FUN_001d76ec((int)local_68[2]);
              local_b0 = (float)FUN_001d76ec((int)local_68[3]);
              local_bc = (float)FUN_001d76ec((int)*local_68);
              local_b8 = (float)FUN_001d76ec((int)local_68[1]);
              local_20 = local_70;
            }
          }
        }
      }
    }
    local_2c = -1;
    local_30 = 0.0;
    for (local_34 = 0x20; local_34 < 0x24; local_34 = local_34 + 1) {
      if (((((&DAT_004d28f5)[(local_34 + 0x144) * 8] & 1) != 0) && (DAT_004d39f0 != local_34)) &&
         (DAT_004d39ec != local_34)) {
        local_78 = (short *)(&DAT_004d28f4 + local_34 * 0xc);
        iVar1 = FUN_001d8704(local_34,&DAT_004d39dc,local_40);
        if (iVar1 != 0) {
          fVar2 = (float)FUN_001d76ec((int)local_78[1]);
          fVar4 = local_40[1];
          fVar3 = (float)FUN_001d76ec((int)*local_78);
          local_7c = atan2f(fVar2 - fVar4,fVar3 - *local_40);
          local_80 = (float)FUN_00029504(local_7c,local_40[2]);
          if (local_30 < local_80) {
            local_2c = local_34;
            local_e4 = (float)FUN_001d76ec((int)*local_78);
            local_e0 = (float)FUN_001d76ec((int)local_78[1]);
            local_ec = (float)FUN_001d76ec((int)local_78[2]);
            local_e8 = (float)FUN_001d76ec((int)local_78[3]);
            local_30 = local_80;
          }
          fVar2 = (float)FUN_001d76ec((int)local_78[3]);
          fVar4 = local_40[1];
          fVar3 = (float)FUN_001d76ec((int)local_78[2]);
          local_84 = atan2f(fVar2 - fVar4,fVar3 - *local_40);
          local_80 = (float)FUN_00029504(local_84,local_40[2]);
          if (local_30 < local_80) {
            local_2c = local_34;
            local_e4 = (float)FUN_001d76ec((int)local_78[2]);
            local_e0 = (float)FUN_001d76ec((int)local_78[3]);
            local_ec = (float)FUN_001d76ec((int)*local_78);
            local_e8 = (float)FUN_001d76ec((int)local_78[1]);
            local_30 = local_80;
          }
        }
      }
    }
    if ((local_2c != -1) && (local_20 < local_30)) {
      local_35 = '\x01';
      if ((((-1 < DAT_004d39f0) && (DAT_004d39f0 < 0x20)) ||
          (((-1 < DAT_004d39f4 && (DAT_004d39f4 < 0x20)) ||
           ((0x23 < DAT_004d39f0 && (DAT_004d39f0 < 0xd8)))))) ||
         ((0x23 < DAT_004d39f4 && (DAT_004d39f4 < 0xd8)))) {
        local_88 = atan2f(DAT_004d39fc - local_40[1],DAT_004d39f8 - *local_40);
        local_8c = atan2f(local_e0 - local_40[1],local_e4 - *local_40);
        fVar2 = (float)FUN_00029504(local_88,local_8c);
        if (0.0 < fVar2) {
          local_35 = '\0';
          FUN_001d75f0("vw: ignore %d, th=%f,%f",local_2c,SUB84((double)local_88,0),
                       (int)((ulonglong)(double)local_88 >> 0x20),(double)local_8c);
        }
      }
      if (local_35 != '\0') {
        local_1c = local_2c;
        local_b4 = local_e4;
        local_b0 = local_e0;
        local_bc = local_ec;
        local_b8 = local_e8;
        local_20 = local_30;
        FUN_001d75f0("vw: limit %d",local_2c);
      }
    }
    local_36 = '\0';
    for (local_3c = 0x24; local_3c < 0xd8; local_3c = local_3c + 4) {
      local_8d = FUN_001d7746(*(undefined4 *)(&DAT_004d28fc + local_3c * 0xc));
      if ((((&DAT_004d28f5)[(local_3c + 0x144) * 8] & 1) != 0) && (local_8d != '\0')) {
        if ((local_36 == '\0') &&
           (iVar1 = FUN_001d8638(&DAT_004d28f4 + local_3c * 0xc,4,local_40), iVar1 == 0)) {
          local_36 = '\0';
        }
        else {
          local_36 = '\x01';
        }
        local_94 = FUN_001d9720(local_3c,&DAT_004d39dc,local_40);
        if (-1 < local_94) {
          local_98 = (short *)(&DAT_004d28f4 + local_94 * 0xc);
          fVar2 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + local_94 * 0xc));
          fVar4 = local_40[1];
          fVar3 = (float)FUN_001d76ec((int)*local_98);
          local_9c = atan2f(fVar2 - fVar4,fVar3 - *local_40);
          local_9c = (float)FUN_00029504(local_9c,local_44);
          if (local_20 < local_9c) {
            local_1c = local_94;
            local_b4 = (float)FUN_001d76ec((int)*local_98);
            local_b0 = (float)FUN_001d76ec((int)local_98[1]);
            local_bc = (float)FUN_001d76ec((int)local_98[2]);
            local_b8 = (float)FUN_001d76ec((int)local_98[3]);
            local_20 = local_9c;
          }
          fVar2 = (float)FUN_001d76ec((int)local_98[3]);
          fVar4 = local_40[1];
          fVar3 = (float)FUN_001d76ec((int)local_98[2]);
          local_9c = atan2f(fVar2 - fVar4,fVar3 - *local_40);
          local_9c = (float)FUN_00029504(local_9c,local_44);
          if (local_20 < local_9c) {
            local_1c = local_94;
            local_b4 = (float)FUN_001d76ec((int)local_98[2]);
            local_b0 = (float)FUN_001d76ec((int)local_98[3]);
            local_bc = (float)FUN_001d76ec((int)*local_98);
            local_b8 = (float)FUN_001d76ec((int)local_98[1]);
            local_20 = local_9c;
          }
        }
      }
    }
    DAT_004d3a3d = local_36;
    if (local_1c != -1) {
      if ((local_1c < 0x20) || (iVar1 = FUN_001d9f08(&DAT_004d39dc,local_40), iVar1 != 0)) {
        local_9d = '\x01';
      }
      else {
        local_9d = '\0';
      }
      if ((local_1c < 0x20) || (iVar1 = FUN_001da098(local_40,&local_b4), iVar1 != 0)) {
        local_9e = '\x01';
      }
      else {
        local_9e = '\0';
      }
      if ((local_9d != '\0') && (local_9e != '\0')) {
        FUN_001d75f0("into forbidden:%d\n",local_1c);
        DAT_004d39f4 = local_1c;
        DAT_004d39f8 = local_b4;
        DAT_004d39fc = local_b0;
        DAT_004d3a00 = local_bc;
        DAT_004d3a04 = local_b8;
        FUN_001d75f0("pose change(%d,%d)->(%d,%d)\n",(int)(DAT_004d39dc * 1000.0),
                     (int)(DAT_004d39e0 * 1000.0),(int)(*local_40 * 1000.0),
                     (int)(local_40[1] * 1000.0));
      }
    }
    if (((DAT_004d39ec != DAT_00470e88) || (DAT_004d39f0 != DAT_00470e8c)) ||
       (DAT_004d39f4 != DAT_00470e90)) {
      FUN_001d75f0("vw:cur=%d,%d,%d\n",DAT_004d39ec,DAT_004d39f0,DAT_004d39f4);
      DAT_00470e88 = DAT_004d39ec;
      DAT_00470e8c = DAT_004d39f0;
      DAT_00470e90 = DAT_004d39f4;
    }
    DAT_004d39dc = *local_40;
    DAT_004d39e0 = local_40[1];
    DAT_004d39e4 = local_40[2];
  }
  else {
    DAT_004d39e8 = '\x01';
    DAT_004d3a1a = 1;
    DAT_004d3a3c = 1;
    DAT_004d3a3d = '\x01';
    DAT_004d39dc = local_ac;
    DAT_004d39e0 = local_a8;
    DAT_004d39e4 = local_a4;
  }
  return;
}

