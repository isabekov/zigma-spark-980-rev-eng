// rea decompile_all
// name: FUN_001cd57c
// address: 0x1cd57c
// body: available
// range: 0x1cd57c-0x1cd8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cd57c(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char local_19;
  uint local_18;
  undefined4 local_14;
  
  local_14 = 0;
  FUN_001c97f8("relocation if needed, am_boolean=%d",param_1);
  if (DAT_00470dbc == 2) {
    FUN_001cc2a0();
    local_14 = 0x6c;
    local_18 = FUN_001c8370();
    if (local_18 == 7) {
      FUN_001ceef0();
      FUN_001e83d0(3);
      return 0x65;
    }
    iVar2 = FUN_001e837c();
    if ((iVar2 == 0) && (iVar2 = FUN_001e8bea(), iVar2 == 0)) {
      local_19 = '\0';
    }
    else {
      local_19 = '\x01';
    }
    uVar3 = FUN_001e837c();
    uVar4 = FUN_001e8bea();
    FUN_001c97f8("has_relo=%d,%d",uVar3,uVar4);
    if (local_19 != '\x01') {
      FUN_001e83d0(3);
    }
    iVar2 = FUN_001c8370();
    if (iVar2 == 0xd) {
      FUN_001cb4b0(1);
      FUN_001cf58c(0x3a,0);
      local_28 = 2;
      local_24 = 0;
      local_20 = FUN_001f6c88(0,0,&local_28);
      if (local_20 == 0) {
        FUN_001cff44(0x39,0xd);
        return 0x72;
      }
    }
    if ((local_19 != '\0') || ((8 < local_18 && (local_18 < 0xf)))) {
      if (local_19 == '\0') {
        uVar3 = 10;
      }
      else {
        uVar3 = 1;
      }
      FUN_001cf58c(uVar3,0);
      FUN_001cc3a8(local_19);
      if (local_19 != '\0') {
        FUN_001e84c8();
      }
    }
    iVar2 = FUN_001e86ac();
    if (iVar2 == 0) {
      FUN_001eb01e(0x33,0);
    }
    else {
      FUN_001eb01e(0x22,1);
      while (iVar2 = FUN_001e9086(), iVar2 == 0) {
        FUN_001c97f8("wait for hb");
        FUN_001cb480(0x32);
      }
      iVar2 = FUN_001e86e0();
      if (iVar2 == 4) {
        FUN_001f6f1c();
        FUN_001e88ac();
      }
      FUN_001f2be0(&local_34);
      uVar3 = FUN_001f5640();
      FUN_001e84f0(uVar3);
      FUN_001cb4b0(0);
      FUN_001dc932();
      FUN_001f8434(local_34,local_30,local_2c,1);
      local_14 = 0x66;
    }
    cVar1 = FUN_001e86ac();
    if (((cVar1 != '\x01') || (param_1 != '\x01')) && (local_18 != 0xc)) {
      FUN_001e891c();
    }
    cVar1 = FUN_001e86ac();
    if (cVar1 != '\x01') {
      puVar5 = (undefined4 *)FUN_001c98fc();
      local_40 = *puVar5;
      local_3c = puVar5[1];
      local_38 = puVar5[2];
      FUN_001f8434(local_40,local_3c,local_38,0);
      FUN_001f98d0(&local_40);
    }
    iVar2 = FUN_001e86ac();
    if ((iVar2 != 0) && (iVar2 = FUN_001e8a74(), iVar2 != 0)) {
      puVar5 = (undefined4 *)FUN_001c98fc();
      local_4c = *puVar5;
      uStack_48 = puVar5[1];
      uStack_44 = puVar5[2];
      FUN_001f98d0(&local_4c);
    }
    DAT_00470dbc = 1;
    if (local_19 == '\0') {
      uVar3 = 0xb;
    }
    else {
      uVar3 = 2;
    }
    uVar4 = FUN_001e86ac();
    FUN_001cf58c(uVar3,uVar4);
    if ((local_19 == '\0') || (cVar1 = FUN_001e86ac(), cVar1 == '\x01')) {
      if (((local_19 != '\0') && (iVar2 = FUN_001e86e0(), iVar2 == 4)) &&
         (((local_18 == 6 || (local_18 == 0xc)) || (local_18 == 0xb)))) {
        if (local_18 == 0xb) {
          uVar3 = 0x1f;
        }
        else {
          uVar3 = 0x1d;
        }
        FUN_001cf58c(0x11,uVar3);
      }
    }
    else {
      FUN_001cf58c(0x11,0x1c);
    }
    if (local_18 != 0xd) {
      FUN_001c87b0(2);
    }
  }
  else {
    FUN_001f18d4(&local_58);
    FUN_001f8434(local_58,local_54,local_50,1);
    FUN_001cb4b0(1);
    iVar2 = FUN_001c8370();
    if (iVar2 != 0xd) {
      if (DAT_004d1658 == '\0') {
        uVar3 = 5;
      }
      else {
        uVar3 = 4;
      }
      FUN_001c87b0(uVar3);
    }
  }
  uVar3 = FUN_001e86e0();
  FUN_001c97f8("relocation=%d ret=%d r=%d\n",uVar3,local_14,param_1);
  return local_14;
}

