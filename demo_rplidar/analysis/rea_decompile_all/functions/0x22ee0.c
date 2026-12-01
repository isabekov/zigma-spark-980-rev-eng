// rea decompile_all
// name: FUN_00022ee0
// address: 0x22ee0
// body: available
// range: 0x22ee0-0x23007 inclusive
// range: 0x23058-0x23a2b inclusive
// range: 0x23a44-0x23a6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00022ee0(undefined1 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  bool bVar6;
  undefined1 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_180 [160];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined1 auStack_a4 [8];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined1 auStack_7c [4];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  undefined1 auStack_64 [20];
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  
  if (DAT_00474c68 == (int *)0x0) {
    DAT_00474c68 = (int *)thunk_FUN_001cf470();
  }
  local_11 = '\0';
  DAT_004687ec = 1;
  *(undefined1 *)(DAT_00474c68 + 0x23) = param_1;
  piVar1 = DAT_00474c68;
  iVar3 = FUN_00022a28(param_1);
  piVar1[0x22] = iVar3;
  if (DAT_00474c68[0x22] == 5) {
    local_11 = '\x01';
  }
  else {
    FUN_0001fbc8(*DAT_00474c68 != 9);
  }
  thunk_FUN_001d4a20(4);
  thunk_FUN_001eb01e(0x31,1);
  do {
    piVar1 = DAT_00474c68;
    if (local_11 != '\0') {
      thunk_FUN_001d4a78(4);
      FUN_00020024();
      switch(DAT_004687ec) {
      case 0:
      case 2:
      case 5:
        thunk_FUN_001cff44(0x39,0);
      }
      FUN_00025ffc("regions_clean_main clean_result=%d",DAT_004687ec);
      return DAT_004687ec;
    }
    if ((char)DAT_00474c68[0x20] != '\0') {
      iVar3 = FUN_00022870(DAT_00474c68[0x22]);
      piVar1[0x22] = iVar3;
      *(undefined1 *)(DAT_00474c68 + 0x20) = 0;
    }
    FUN_00025ffc("regions_clean_main, status=%d, clean_flag=%d\n\n",*DAT_00474c68,DAT_00474c68[0x22]
                );
    piVar1 = DAT_00474c68;
    switch(*DAT_00474c68) {
    case 0:
      if (DAT_00474c68[0x1d] == 0x69) {
        DAT_004687ec = 3;
      }
      else if (DAT_00474c68[0x1d] == 0x6c) {
        DAT_004687ec = 4;
      }
      local_11 = '\x01';
      break;
    default:
      DAT_004687ec = 1;
      local_11 = '\x01';
      break;
    case 3:
      FUN_0001fd60(auStack_64);
      FUN_0001ff84(auStack_64);
      *DAT_00474c68 = 8;
      thunk_FUN_001e8974(3);
      thunk_FUN_001cf58c(0x10,0);
      break;
    case 4:
      FUN_00020f44();
      break;
    case 5:
      FUN_0002123c();
      break;
    case 6:
      FUN_000212fc();
      break;
    case 7:
      local_28 = thunk_FUN_001c977c();
      FUN_00025ffc("check_event robot_result=%d",local_28);
      DAT_00474c68[0x1d] = local_28;
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 8) {
        DAT_00474c6c = DAT_00474c6c + 1;
        if (DAT_00474c6c < DAT_00468800) {
          *DAT_00474c68 = 9;
        }
        else {
          *DAT_00474c68 = 0x13;
        }
      }
      else {
        iVar3 = thunk_FUN_001ea694(DAT_00474c68[7]);
        if (iVar3 == 0) {
          local_2c = 1;
        }
        else {
          local_2c = 2;
        }
        thunk_FUN_001ead6c(DAT_00474c68[7],local_2c);
        FUN_00025ffc("offline_rooms_set_last_dir[%d] = %d",DAT_00474c68[7],local_2c);
        local_18 = 8;
        local_30 = thunk_FUN_001e8ddc();
        if (local_30 == 2) {
          local_18 = 0xc;
        }
        else if (local_30 == 1) {
          thunk_FUN_001e8f28(DAT_00474c68[7]);
          local_18 = 0xf;
        }
        if (local_28 == 0) {
          iVar3 = local_18;
        }
        else {
          iVar3 = 0;
        }
        *DAT_00474c68 = iVar3;
      }
      break;
    case 8:
      FUN_00022170();
      break;
    case 9:
      iVar3 = FUN_0002024c();
      *piVar1 = iVar3;
      local_24 = thunk_FUN_001e8ddc();
      iVar3 = thunk_FUN_001c8370();
      if ((iVar3 == 0xc) ||
         ((iVar3 = thunk_FUN_001c8370(), iVar3 == 0xb && (DAT_00474c68[0x1d] == 0x6c)))) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        *DAT_00474c68 = 0;
      }
      else if (local_24 == 2) {
        *DAT_00474c68 = 0x10;
      }
      else if (local_24 == 1) {
        *DAT_00474c68 = 0xe;
      }
      *(undefined1 *)(DAT_00474c68 + 0x1f) = 1;
      break;
    case 10:
      thunk_FUN_001e8974(5);
      *(undefined1 *)((int)DAT_00474c68 + 0x35) = 0;
      if (*(char *)((int)DAT_00474c68 + 0x7f) == '\0') {
        *DAT_00474c68 = 0xe;
      }
      else {
        *DAT_00474c68 = 0xc;
      }
      break;
    case 0xb:
      thunk_FUN_001eacc0();
      *DAT_00474c68 = 0xc;
      break;
    case 0xc:
      FUN_00022308();
      break;
    case 0xd:
      local_34 = DAT_00474c68[0x1e];
      local_68 = 0x20;
      local_1c = 0;
      thunk_FUN_001dc7c4(1);
      for (; local_1c < local_68; local_1c = local_38 + local_1c) {
        local_38 = FUN_000256a8(local_34,local_1c,&local_68,auStack_180);
      }
      FUN_00025670(local_34,&local_70,&local_78,auStack_7c);
      FUN_00025ffc("ltrb(%f,%f)(%f,%f)\n","ltrb(%f,%f)(%f,%f)\n",SUB84((double)local_70,0),
                   (int)((ulonglong)(double)local_70 >> 0x20),(double)local_6c,(double)local_78,
                   (double)local_74);
      local_84 = local_70 - 1.0;
      local_80 = local_6c + 1.0;
      local_8c = local_78 + 1.0;
      local_88 = local_74 - 1.0;
      FUN_00025ffc("extent(%f,%f)(%f,%f)\n","extent(%f,%f)(%f,%f)\n",SUB84((double)local_84,0),
                   (int)((ulonglong)(double)local_84 >> 0x20),(double)local_80,(double)local_8c,
                   (double)local_88);
      piVar1 = DAT_00474c68;
      DAT_00474c68[1] = (int)local_84;
      piVar1[2] = (int)local_80;
      piVar1 = DAT_00474c68;
      DAT_00474c68[3] = (int)local_8c;
      piVar1[4] = (int)local_88;
      DAT_00474c68[7] = local_34;
      piVar1 = DAT_00474c68;
      local_94 = local_78 - local_70;
      local_90 = local_6c - local_74;
      local_9c = local_70;
      local_98 = local_6c;
      DAT_00474c68[8] = (int)local_70;
      piVar1[9] = (int)local_6c;
      piVar1[10] = (int)local_94;
      piVar1[0xb] = (int)local_90;
      *(undefined1 *)(DAT_00474c68 + 0xd) = 1;
      piVar1 = DAT_00474c68;
      local_40 = local_90;
      local_3c = local_94;
      if ((*(char *)((int)DAT_00474c68 + 0x35) == '\0') ||
         (iVar3 = thunk_FUN_001eb01e(0xb,0), iVar3 == 0)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)((int)piVar1 + 0x35) = uVar7;
      *DAT_00474c68 = 4;
      break;
    case 0xe:
      thunk_FUN_001cefe8();
      pfVar5 = (float *)thunk_FUN_001cf320();
      local_ac = *pfVar5;
      local_a8 = pfVar5[1];
      local_b4 = local_ac - 6.0;
      local_b0 = local_a8 + 6.0;
      local_bc = local_ac + 6.0;
      local_b8 = local_a8 - 6.0;
      local_44 = FUN_00025890(&local_b4,&local_bc,&local_ac);
      thunk_FUN_001ea650(local_b4,local_b0,local_bc - local_b4,local_b0 - local_b8,local_44,0);
      thunk_FUN_001eab6c(local_b4,local_b0,local_bc - local_b4,local_b0 - local_b8);
      thunk_FUN_001dfba8(local_44);
      local_c0 = 0x20;
      local_20 = 0;
      thunk_FUN_001dc7c4(1);
      for (; local_20 < local_c0; local_20 = local_48 + local_20) {
        local_48 = FUN_000257fc(local_44,local_20,&local_c0,auStack_180);
      }
      thunk_FUN_001e8ee8(local_44,1);
      FUN_00025ffc("ltrb(%f,%f)(%f,%f)\n","ltrb(%f,%f)(%f,%f)\n",SUB84((double)local_b4,0),
                   (int)((ulonglong)(double)local_b4 >> 0x20),(double)local_b0,(double)local_bc,
                   (double)local_b8);
      local_c8 = local_b4 - 1.0;
      local_c4 = local_b0 + 1.0;
      local_d0 = local_bc + 1.0;
      local_cc = local_b8 - 1.0;
      dVar10 = (double)local_c4;
      dVar9 = (double)local_d0;
      dVar8 = (double)local_cc;
      FUN_00025ffc("extent(%f,%f)(%f,%f)\n","extent(%f,%f)(%f,%f)\n",SUB84((double)local_c8,0),
                   (int)((ulonglong)(double)local_c8 >> 0x20),dVar10,dVar9,dVar8);
      piVar1 = DAT_00474c68;
      DAT_00474c68[1] = (int)local_c8;
      piVar1[2] = (int)local_c4;
      piVar1 = DAT_00474c68;
      DAT_00474c68[3] = (int)local_d0;
      piVar1[4] = (int)local_cc;
      DAT_00474c68[7] = local_44;
      piVar1 = DAT_00474c68;
      local_d8 = local_bc - local_b4;
      local_d4 = local_b0 - local_b8;
      local_e0 = local_b4;
      local_dc = local_b0;
      DAT_00474c68[8] = (int)local_b4;
      piVar1[9] = (int)local_b0;
      piVar1[10] = (int)local_d8;
      piVar1[0xb] = (int)local_d4;
      *(undefined1 *)(DAT_00474c68 + 0xd) = 1;
      if ((DAT_00474c70 & 1) == 0) {
        iVar3 = 0;
      }
      else if (DAT_00474c74 == '\0') {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      DAT_00474c68[0xc] = iVar3;
      local_50 = local_d4;
      local_4c = local_d8;
      FUN_00025ffc("hoslam_clean_times_status:%d %d %d\r\n",DAT_00474c70,DAT_00474c74,
                   DAT_00474c68[0xc],dVar10,dVar9,dVar8);
      piVar1 = DAT_00474c68;
      if ((*(char *)((int)DAT_00474c68 + 0x35) == '\0') ||
         (iVar3 = thunk_FUN_001eb01e(0xb,0), iVar3 == 0)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)((int)piVar1 + 0x35) = uVar7;
      *DAT_00474c68 = 4;
      break;
    case 0xf:
      FUN_000227a4();
      break;
    case 0x10:
      thunk_FUN_001cefe8();
      iVar3 = thunk_FUN_001c8370();
      if ((iVar3 == 0xb) || (DAT_00474c70 != 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if ((bVar6) && (iVar3 = thunk_FUN_001eb01e(0x2f,0), iVar3 == 0)) {
        thunk_FUN_001eb01e(0x30,0);
      }
      thunk_FUN_001eb01e(0x37,0);
      thunk_FUN_001eaea0();
      *DAT_00474c68 = 0xc;
      break;
    case 0x11:
      *DAT_00474c68 = 0x13;
      *(undefined1 *)((int)DAT_00474c68 + 0x7d) = 0;
      *(undefined1 *)((int)DAT_00474c68 + 0x7e) = 0;
      iVar3 = thunk_FUN_001e8f98();
      if ((iVar3 == 0) || (iVar3 = thunk_FUN_001c8370(), iVar3 == 0xb)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        thunk_FUN_001e8da0(1);
        uVar4 = thunk_FUN_001e8ddc();
        thunk_FUN_001eaffe(uVar4);
        thunk_FUN_001e8e0c();
        thunk_FUN_001eb01e(6,0);
        *(undefined1 *)((int)DAT_00474c68 + 0x7e) = 1;
        uVar4 = thunk_FUN_001cf320();
        iVar3 = thunk_FUN_001cf138(uVar4,auStack_a4);
        if (iVar3 != 0) {
          *DAT_00474c68 = 0xf;
          *(undefined1 *)((int)DAT_00474c68 + 0x7d) = 1;
        }
      }
      break;
    case 0x12:
      FUN_00020864();
      break;
    case 0x13:
      DAT_00474c70 = 0;
      thunk_FUN_001e8fc8();
      thunk_FUN_001eaeb6();
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 0xd) {
        cVar2 = thunk_FUN_001f6d16();
        if (cVar2 == '\0') {
          return 1;
        }
        return 0;
      }
      if (*(char *)((int)DAT_00474c68 + 0x7d) != '\0') {
        thunk_FUN_001eadca(1);
        thunk_FUN_001cf58c(0x43,0);
        FUN_00025ffc("extend roomseg flag on");
        *(undefined1 *)((int)DAT_00474c68 + 0x7d) = 0;
      }
      if (*(char *)((int)DAT_00474c68 + 0x7e) != '\0') {
        thunk_FUN_001eb01e(0x10,0);
      }
      iVar3 = thunk_FUN_001c8370();
      if (iVar3 == 9) {
        thunk_FUN_001eb01e(4,0);
        FUN_00022898();
      }
      *(undefined1 *)((int)DAT_00474c68 + 0x7e) = 0;
      DAT_004687ec = 0;
      local_11 = '\x01';
    }
    *(undefined1 *)(DAT_00474c68 + 0x20) = 1;
    thunk_FUN_001c978e();
  } while( true );
}

