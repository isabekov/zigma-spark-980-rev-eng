// rea decompile_all
// name: FUN_001f7ef0
// address: 0x1f7ef0
// body: available
// range: 0x1f7ef0-0x1f833b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7ef0(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  short local_40;
  short local_3e;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float *local_28;
  char local_22;
  char local_21;
  
  local_22 = DAT_005748ec;
  if (DAT_005748ec != '\0') {
    if ((DAT_004d6248 != '\x01') && (DAT_005748dc != '\0')) {
      DAT_004d6248 = '\x01';
      DAT_004d6278 = FUN_001e9c92();
    }
    if ((DAT_004d6248 != '\0') && (DAT_005748dc != '\x01')) {
      if ((DAT_004d629c != '\x01') && ((DAT_004d626c != '\0' && (DAT_004d626d != '\0')))) {
        FUN_001f9970(0);
      }
      FUN_001f77b8();
    }
    DAT_004d626c = DAT_005748dd;
    DAT_004d624c = DAT_005748e0;
    DAT_004d6250 = DAT_005748e4;
    DAT_004d6254 = DAT_005748e8;
    DAT_005748ec = '\0';
  }
  local_21 = '\0';
  if (((DAT_004d626c != '\0') &&
      (iVar5 = FUN_001f9470(&local_54,&DAT_004d624c,DAT_004d6278), iVar5 != 0)) &&
     ((DAT_004d626d != '\x01' ||
      ((in_fpscr = in_fpscr & 0xfffffff, DAT_004d6270 != local_54 || (DAT_004d6274 != local_50))))))
  {
    local_21 = '\x01';
    DAT_004d6270 = local_54;
    DAT_004d6274 = local_50;
    DAT_004d626d = '\x01';
  }
  if (DAT_004d629c == '\0') {
    local_28 = (float *)&DAT_004d624c;
  }
  else {
    local_28 = (float *)&DAT_004d628c;
  }
  if ((local_22 != '\0') || (local_21 != '\0')) {
    if ((DAT_004d629c != '\x01') && ((DAT_004d626c != '\0' && (DAT_004d626d != '\0')))) {
      fVar7 = atan2f(DAT_004d6274 - local_28[1],DAT_004d6270 - *local_28);
      local_28[2] = fVar7;
      FUN_001f7b34(*local_28,local_28[1],local_28[2]);
      DAT_004d626e = 1;
    }
    if ((((ushort)DAT_004d17bc & 0x3e0) != 0x40) && (DAT_004d626c != '\0')) {
      FUN_001f79f0(local_28,DAT_004d629c);
    }
  }
  uVar3 = DAT_004d62a4;
  uVar2 = DAT_004d629e;
  cVar1 = DAT_004d629c;
  cVar4 = DAT_004d626c;
  if (local_22 != '\0') {
    fVar7 = *local_28;
    fVar8 = local_28[1];
    uVar6 = FUN_001cf7cc(DAT_004d6298);
    FUN_001f6898("dpose:dp(%d,%d),ear(%d)%d,%d,%d,%d\r\n",(int)(fVar7 * 1000.0),
                 (int)(fVar8 * 1000.0),cVar4,cVar1,uVar2,uVar3,uVar6);
  }
  cVar4 = FUN_001f6d3c();
  if (((cVar4 == '\x01') && (cVar4 = FUN_001f76ec(&local_3c,&local_3e,&local_40), cVar4 == '\x01'))
     && (DAT_004d63a8 != local_3c)) {
    DAT_004d63a8 = local_3c;
    fVar7 = (float)VectorSignedToFloat((int)local_3e,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = (fVar7 * 3.1415927) / 180.0;
    fVar7 = (float)VectorSignedToFloat((int)local_40,(byte)(in_fpscr >> 0x16) & 3);
    local_30 = (fVar7 * 3.1415927) / 180.0;
    FUN_001f1a3c(&local_4c);
    if (DAT_004d6248 != '\0') {
      local_34 = (float)FUN_001fb9d0(&local_4c,&DAT_004d6258);
      local_38 = (float)FUN_00029504(local_44,DAT_004d6260);
      if (((local_34 <= 0.1) && (local_38 <= 0.43633232)) && (DAT_004d6264 <= local_40)) {
        return;
      }
      DAT_004d6264 = local_40;
      DAT_004d6258 = local_4c;
      DAT_004d625c = local_48;
      DAT_004d6260 = local_44;
    }
    FUN_001eac5c(local_4c,local_48,local_44,local_2c,local_30);
    FUN_001f6898("ds send:d:%d,r:%d\r\n",(int)local_3e,(int)local_40);
  }
  return;
}

