// rea decompile_all
// name: FUN_001e166c
// address: 0x1e166c
// body: available
// range: 0x1e166c-0x1e1bbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e166c(undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  short local_84;
  short local_82;
  undefined1 auStack_80 [4];
  float local_7c [2];
  char local_72;
  char local_71;
  undefined1 auStack_70 [55];
  char local_39;
  float local_38;
  float local_34;
  float local_30;
  char local_2b;
  char local_2a;
  char local_29;
  undefined4 local_28;
  char local_21;
  int local_20;
  short local_1a;
  
  local_1a = DAT_00470ee8;
  local_21 = FUN_001dfe68();
  local_28 = FUN_001dfe44();
  local_29 = FUN_001dbe88();
  local_2a = FUN_001dfe94();
  local_2b = FUN_001d6274();
  FUN_001e28f8();
  FUN_001e2818(5);
  cVar1 = FUN_001cf934(1);
  if (cVar1 != '\x01') {
    FUN_001e29d8(1);
  }
  FUN_001e00cc(param_1,0);
  iVar3 = FUN_001cf934(1);
  if (iVar3 == 0) {
    uVar4 = 60000;
  }
  else {
    uVar4 = 240000;
  }
  iVar3 = FUN_001dffc8(uVar4);
  if (iVar3 != 0) {
    FUN_001dfd44("GF:timeout2\r\n");
  }
  if (((local_21 != '\0') || (local_2a != '\0')) && (iVar3 = FUN_001cf860(), iVar3 != 0)) {
    FUN_001dfd44("gf wriggle finish\r\n");
    sVar2 = FUN_001e082c(param_1,0x1f5);
    return (int)sVar2;
  }
  if (((local_21 != '\x01') && (local_29 != '\x01')) &&
     ((local_2a != '\x01' && (local_2b != '\x01')))) {
    local_71 = '\0';
    local_72 = '\0';
    local_1a = FUN_001e1338(&local_71,&local_72,(int)DAT_00470ee8);
    if ((local_72 != '\x01') && (local_71 != '\0')) {
      iVar3 = FUN_001e11b2(local_28);
      if (iVar3 == 0) {
        sVar2 = FUN_001e082c(param_1,0x1f7);
        return (int)sVar2;
      }
      FUN_001dfd44("past turn point!!\r\n");
      iVar3 = FUN_001e11c8(param_1);
      return iVar3;
    }
  }
  if ((((local_21 != '\0') || (local_29 != '\0')) || (local_2a != '\0')) || (local_2b != '\0')) {
    local_7c[0] = -1.0;
    local_7c[1] = -1.0;
    FUN_001dfd44("bump1 %d,%d,%d,%d\r\n",local_21,local_29,local_2a,local_2b);
    FUN_001e247c(auStack_70);
    if (local_21 != '\0') {
      FUN_001fb05c(auStack_80,local_7c);
    }
    if (((local_29 != '\0') || (local_2b != '\0')) || ((0.0 <= local_7c[0] || (local_2a != '\0'))))
    {
      if (local_2b != '\0') {
        FUN_001dfd44("gf:kicked\n");
        sVar2 = FUN_001e082c(param_1,0x200);
        return (int)sVar2;
      }
      if (local_29 != '\0') {
        FUN_001dfd44("vw:snake gf->wf\n");
        FUN_001dbd28(0xb);
        sVar2 = FUN_001e082c(param_1,0x1ff);
        return (int)sVar2;
      }
      *param_1 = FUN_001e27a4 + 1;
    }
  }
  local_30 = (float)FUN_001e261c();
  fVar7 = ABS(local_30);
  fVar6 = (float)FUN_001dffa8();
  if (fVar6 * 3.0 < fVar7) {
    FUN_001dfd44("GF:too far from rnk\r\n");
    sVar2 = FUN_001e082c(param_1,0x1f7);
    return (int)sVar2;
  }
  if (local_1a == 0) {
    FUN_001d4718(0,0,41000);
    local_20 = 0;
    goto LAB_001e1b96;
  }
  iVar3 = FUN_001cf934(1);
  if (iVar3 == 0) {
    local_20 = FUN_001e3c20((int)local_1a,600);
    goto LAB_001e1b96;
  }
  local_20 = FUN_001e4680((int)local_1a);
  local_34 = (float)FUN_001f5640();
  FUN_001d480c(&local_82,&local_84);
  if (DAT_004d4151 != 0) {
    local_38 = local_34 - DAT_004d414c;
    if (local_82 == 0) {
LAB_001e19b0:
      local_39 = '\0';
    }
    else {
      if (0.0 <= local_38) {
        iVar3 = 1;
      }
      else {
        iVar3 = -1;
      }
      if ((int)local_84 - (int)local_82 < 0) {
        iVar5 = -1;
      }
      else {
        iVar5 = 1;
      }
      if (iVar3 == iVar5) goto LAB_001e19b0;
      local_39 = '\x01';
    }
    if (((0.1 < ABS(local_38)) && (iVar3 = FUN_001dfdd8(), iVar3 != 0)) ||
       ((0.05 < ABS(local_38) && (local_39 != '\0')))) {
      if ((ABS(local_38) <= 0.15) || (local_39 == '\0')) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\x02';
      }
      DAT_004d4154 = cVar1 + DAT_004d4154;
      DAT_004d4152 = DAT_004d4152 + '\x01';
      FUN_001dfd44("wdefl:cntr=%d",DAT_004d4154);
    }
  }
  if ((DAT_004d4150 == '\0') || ((-1 < local_82 && (-1 < local_84)))) {
    if ((DAT_004d4150 == '\0') && ((0 < local_82 && (0 < local_84)))) {
      if (('\0' < DAT_004d4153) && (1 < DAT_004d4154)) {
        FUN_001dfd44("wet-defl");
        FUN_001d4718(0,0,600);
        FUN_001cf9fa(0x40,0x78);
        *param_1 = FUN_001e11c8 + 1;
        return 0;
      }
      DAT_004d4152 = '\0';
      DAT_004d4151 = 0;
      DAT_004d414c = local_34;
      DAT_004d4150 = '\x01';
    }
    else if (DAT_004d4150 != '\0') {
      if (DAT_004d4151 != 0) {
        DAT_004d414c = local_34;
      }
      DAT_004d4151 = DAT_004d4151 ^ 1;
    }
  }
  else {
    DAT_004d4150 = '\0';
    DAT_004d4151 = 0;
    if (DAT_004d4152 == '\0') {
      cVar1 = -1;
    }
    else {
      cVar1 = '\x02';
    }
    DAT_004d4153 = cVar1 + DAT_004d4153;
    if (DAT_004d4153 < '\x01') {
      DAT_004d4153 = '\0';
      DAT_004d4154 = 0;
    }
  }
LAB_001e1b96:
  if (local_20 != 0) {
    FUN_001e27d8(7);
    FUN_001e27d8(4);
    *param_1 = FUN_001e27a4 + 1;
  }
  return 0;
}

