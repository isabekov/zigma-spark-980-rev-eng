// rea decompile_all
// name: FUN_002653a4
// address: 0x2653a4
// body: available
// range: 0x2653a4-0x265571 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002653a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  char *local_84;
  char *local_80;
  int local_78;
  undefined4 local_74;
  char local_69;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0025a3c0();
  iVar2 = 1;
  iVar6 = 1;
  while (iVar5 = iVar2, iVar2 = FUN_0025b8b4(param_2,iVar5,auStack_8c), iVar2 != 0) {
    iVar2 = iVar5 << 1;
    iVar6 = iVar5;
  }
  while (iVar6 < iVar5) {
    while( true ) {
      iVar2 = (iVar6 + iVar5) / 2;
      iVar3 = FUN_0025b8b4(param_2,iVar2,auStack_8c);
      if (iVar3 == 0) break;
      iVar6 = iVar2 + 1;
      if (iVar5 <= iVar6) goto LAB_002653fa;
    }
    iVar5 = iVar2;
  }
LAB_002653fa:
  if ((iVar5 + -1) - param_4 < 0x16) {
    iVar2 = -1;
  }
  else {
    iVar2 = 10;
  }
  if (param_3 != 0) {
    FUN_0025a8f8(param_1,"%s\n",param_3);
  }
  FUN_0026536c(param_1,10,0);
  FUN_0025a8a4(param_1,"stack traceback:");
  while (iVar6 = FUN_0025b8b4(param_2,param_4,auStack_8c), iVar6 != 0) {
    if (iVar2 == 0) {
      FUN_0025a8a4(param_1,"\n\t...");
      param_4 = iVar5 + -10;
      iVar2 = FUN_0025b8b4(param_2,iVar5 + -0xb,auStack_8c);
      if (iVar2 == 0) break;
      iVar2 = -2;
    }
    else {
      iVar2 = iVar2 + -1;
      param_4 = param_4 + 1;
    }
    FUN_0025b9ac(param_2,&DAT_003edc44,auStack_8c);
    FUN_0025a8f8(param_1,"\n\t%s:",auStack_68);
    if (0 < local_78) {
      FUN_0025a8f8(param_1,&DAT_003edc54);
    }
    FUN_0025a8a4(param_1," in ");
    iVar6 = FUN_00264e28(param_1,auStack_8c);
    if (iVar6 == 0) {
      if (*local_84 == '\0') {
        if (*local_80 == 'm') {
          FUN_0025a8a4(param_1,"main chunk");
        }
        else if (*local_80 == 'C') {
          FUN_0025a8a4(param_1,"?");
        }
        else {
          FUN_0025a8f8(param_1,"function <%s:%d>",auStack_68,local_74);
        }
      }
      else {
        FUN_0025a8f8(param_1,"%s \'%s\'",local_84,local_88);
      }
    }
    else {
      uVar4 = FUN_0025a6e4(param_1,0xffffffff,0);
      FUN_0025a8f8(param_1,"function \'%s\'",uVar4);
      FUN_0025a408(param_1,0xfffffffe,0xffffffff);
      FUN_0025a3d0(param_1,0xfffffffe);
    }
    if (local_69 != '\0') {
      FUN_0025a8a4(param_1,"\n\t(...tail calls...)");
    }
    iVar6 = FUN_0025a3c0(param_1);
    FUN_0025b1d0(param_1,iVar6 - iVar1);
  }
  iVar2 = FUN_0025a3c0(param_1);
  FUN_0025b1d0(param_1,iVar2 - iVar1);
  return;
}

