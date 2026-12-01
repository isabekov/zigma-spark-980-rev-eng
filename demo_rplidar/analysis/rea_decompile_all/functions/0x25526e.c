// rea decompile_all
// name: FUN_0025526e
// address: 0x25526e
// body: available
// range: 0x25526e-0x25548d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025526e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined1 uStack00000000;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  size_t local_bf0;
  char *local_bec;
  char acStack_be8 [3003];
  char local_2d;
  size_t local_2c;
  char *local_28;
  undefined4 *local_24;
  
  if ((((DAT_004d6b88 == '\x01') || (DAT_0047117c <= param_1)) || (DAT_004d6b8a == '\x01')) ||
     (iVar4 = FUN_00255e38(), iVar4 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar12 = DAT_004e5ba4;
  uVar8 = DAT_004e5b84;
  uVar9 = DAT_004e5b80;
  uVar10 = DAT_004e5b7c;
  uVar11 = DAT_004e5b78;
  if (!bVar2) {
    local_24 = &DAT_004e5b78;
    local_bec = acStack_be8;
    local_bf0 = 3000;
    uVar1 = *(&PTR_DAT_004627f8)[param_1];
    iVar4 = DAT_004e5b88 + 1;
    uVar5 = FUN_00255fb0();
    uVar6 = FUN_00255ff8(param_2);
    uVar13 = param_3;
    FUN_002551b4(&local_bec,&local_bf0,"%c%02d%02d %02d:%02d:%02d.%06d %5u %s:%d] RAW: ",uVar1,iVar4
                 ,uVar8,uVar9,uVar10,uVar11,uVar12,uVar5,uVar6,param_3);
    local_28 = local_bec;
    local_2c = local_bf0;
    local_2d = FUN_00255216(&local_bec,&local_bf0,param_4,&param_5);
    if (local_2d == '\0') {
      FUN_002551b4(&local_bec,&local_bf0,"RAW_LOG ERROR: The Message was too long!\n",&local_bec,
                   iVar4,uVar8,uVar9,uVar10,uVar11,uVar12,uVar5,uVar6,uVar13);
    }
    else {
      FUN_002551b4(&local_bec,&local_bf0,&DAT_003ec750,&local_bec,iVar4,uVar8,uVar9,uVar10,uVar11,
                   uVar12,uVar5,uVar6,uVar13);
    }
    sVar7 = strlen(acStack_be8);
    syscall(4,2,acStack_be8,sVar7);
    if (param_1 == 3) {
      cVar3 = FUN_0025551c(&DAT_004e5ba8,0,1);
      if (cVar3 != '\x01') {
        DAT_004e5bac = param_2;
        DAT_004e5bb0 = param_3;
        memcpy(&DAT_004e5c3c,local_28,local_2c);
        DAT_004e5bb4 = &DAT_004e5c3c;
        DAT_004e5c38 = FUN_00256284(&DAT_004e5bb8,0x20,1);
        FUN_002560c0(&DAT_004e5bac);
      }
      FUN_00250598();
    }
  }
  return;
}

