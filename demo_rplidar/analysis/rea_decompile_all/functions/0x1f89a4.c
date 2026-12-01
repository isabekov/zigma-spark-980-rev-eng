// rea decompile_all
// name: FUN_001f89a4
// address: 0x1f89a4
// body: available
// range: 0x1f89a4-0x1f8d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f89a4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c [3];
  float local_50;
  uint local_4c;
  float local_48;
  uint local_44;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined1 local_23;
  char local_22;
  char local_21;
  float local_20;
  undefined1 local_1a;
  char local_19;
  float local_18;
  char local_11;
  
  local_11 = '\0';
  iVar2 = FUN_001f692c();
  if ((iVar2 == 0) && (iVar2 = FUN_001f588c(), iVar2 == 0)) {
    local_19 = '\0';
  }
  else {
    local_19 = '\x01';
  }
  FUN_001f1a3c(&local_30);
  if ((DAT_004d63b0 != '\x01') && (local_19 != '\0')) {
    DAT_004d63b1 = FUN_001d087e();
  }
  if ((DAT_004d63b0 != '\0') && (local_19 != '\x01')) {
    FUN_001f3408(&local_4c);
    FUN_001f3f34(local_5c);
    local_1a = local_5c[0] < local_4c;
    local_18 = local_50;
    if ((!(bool)local_1a) || (local_18 = local_48, (local_44 & 0x70000) == 0)) {
      local_11 = '\x01';
    }
    FUN_001f6898("dock b:%d,%d,%d,%d\r\n",local_1a,local_11,local_44,(int)local_18);
  }
  DAT_004d63b0 = local_19;
  iVar2 = FUN_001f6d3c();
  if (((iVar2 != 0) && (iVar2 = FUN_001f76ec(&local_34,auStack_36,auStack_38), iVar2 != 0)) &&
     (DAT_004d6268 != local_34)) {
    DAT_004d6268 = local_34;
    DAT_004d6258 = local_30;
    DAT_004d625c = uStack_2c;
    DAT_004d6260 = local_28;
    DAT_004d6248 = '\x01';
  }
  local_20 = (float)FUN_001fb9d0(&DAT_004d6258,&local_30);
  iVar2 = FUN_001f6d6c();
  if (((iVar2 == 0) || (local_11 == '\0')) || (local_18 != 0.0)) {
    local_21 = '\0';
  }
  else {
    local_21 = '\x01';
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 == '\x01') || (fVar4 = (float)FUN_000a2ae0(), fVar4 / 1000.0 <= local_20)) ||
     ((local_11 == '\0' || ((local_18 == 0.0 || (DAT_004d63b1 == '\0')))))) {
    local_22 = '\0';
  }
  else {
    local_22 = '\x01';
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 == '\x01') || (DAT_004d63b2 == '\0')) || (iVar2 = FUN_001d087e(), iVar2 == 0)) {
    local_23 = 0;
  }
  else {
    local_23 = 1;
  }
  if ((DAT_004d6248 != '\0') && ((local_21 != '\0' || (local_22 != '\0')))) {
    if (local_21 == '\0') {
      fVar4 = (float)FUN_000a2ae0();
      fVar4 = fVar4 / 2000.0 + 0.075;
    }
    else {
      fVar4 = (float)FUN_000a2ae0();
      fVar4 = fVar4 / 2000.0;
    }
    FUN_001fbd2c(fVar4,local_28,&local_30,&local_68);
    FUN_001f6fcc(local_68,local_64,local_60);
    FUN_001f79f0(&local_68,1);
    uVar3 = FUN_001f6d3c();
    FUN_001f6898("dock a:%d,%d,%d,%d\r\n",uVar3,local_11,(int)local_18,(int)(local_20 * 1000.0));
  }
  if (local_11 != '\0') {
    uVar3 = FUN_001f6d3c();
    iVar2 = FUN_001e9c92();
    FUN_001f6898("dock c:%d,%d,%d,%d,%d\r\n",uVar3,iVar2 - DAT_004d6268,(int)local_18,
                 (int)(local_20 * 1000.0),DAT_004d63b1);
  }
  DAT_004d63b2 = FUN_001f6d3c();
  return;
}

