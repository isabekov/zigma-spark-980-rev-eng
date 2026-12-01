// rea decompile_all
// name: FUN_00269d38
// address: 0x269d38
// body: available
// range: 0x269d38-0x269f71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269d38(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int local_80;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_64;
  int local_60;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 auStack_58 [68];
  
  uVar1 = FUN_002699fc(param_1,&local_80);
  pcVar2 = (char *)FUN_00265c10(param_1,local_80 + 2,"flnStu",0);
  FUN_002697c8(param_1,uVar1,3);
  iVar3 = FUN_0025a4b0(param_1,local_80 + 1);
  if (iVar3 == 6) {
    pcVar2 = (char *)FUN_0025a8f8(param_1,&DAT_003ee5fc,pcVar2);
    FUN_0025a498(param_1,local_80 + 1);
    FUN_0025a340(param_1,uVar1,1);
  }
  else {
    uVar4 = FUN_00265cfc(param_1,local_80 + 1);
    iVar3 = FUN_0025b8b4(uVar1,uVar4,auStack_7c);
    if (iVar3 == 0) {
      FUN_0025a824(param_1);
      return 1;
    }
  }
  iVar3 = FUN_0025b9ac(uVar1,pcVar2,auStack_7c);
  if (iVar3 == 0) {
    uVar1 = FUN_002650a4(param_1,local_80 + 2,"invalid option");
    return uVar1;
  }
  FUN_0025ab68(param_1,0);
  pcVar5 = strchr(pcVar2,0x53);
  if (pcVar5 != (char *)0x0) {
    FUN_0025a8a4(param_1,local_6c);
    FUN_0025acac(param_1,0xfffffffe,"source");
    FUN_0025a8a4(param_1,auStack_58);
    FUN_0025acac(param_1,0xfffffffe,"short_src");
    FUN_0025a848(param_1,extraout_r1,local_64,local_64 >> 0x1f);
    FUN_0025acac(param_1,0xfffffffe,"linedefined");
    FUN_0025a848(param_1,extraout_r1_00,local_60,local_60 >> 0x1f);
    FUN_0025acac(param_1,0xfffffffe,"lastlinedefined");
    FUN_0025a8a4(param_1,local_70);
    FUN_0025acac(param_1,0xfffffffe,"what");
  }
  pcVar5 = strchr(pcVar2,0x6c);
  if (pcVar5 != (char *)0x0) {
    FUN_0025a848(param_1);
    FUN_0025acac(param_1,0xfffffffe,"currentline");
  }
  pcVar5 = strchr(pcVar2,0x75);
  if (pcVar5 != (char *)0x0) {
    FUN_0025a848(param_1);
    FUN_0025acac(param_1,0xfffffffe,&DAT_003ee640);
    FUN_0025a848(param_1,extraout_r1_01,local_5b,0);
    FUN_0025acac(param_1,0xfffffffe,"nparams");
    FUN_0025a984(param_1,local_5a);
    FUN_0025acac(param_1,0xfffffffe,"isvararg");
  }
  pcVar5 = strchr(pcVar2,0x6e);
  if (pcVar5 != (char *)0x0) {
    FUN_0025a8a4(param_1,local_78);
    FUN_0025acac(param_1,0xfffffffe,"name");
    FUN_0025a8a4(param_1,local_74);
    FUN_0025acac(param_1,0xfffffffe,"namewhat");
  }
  pcVar5 = strchr(pcVar2,0x74);
  if (pcVar5 != (char *)0x0) {
    FUN_0025a984(param_1,local_59);
    FUN_0025acac(param_1,0xfffffffe,"istailcall");
  }
  pcVar5 = strchr(pcVar2,0x4c);
  if (pcVar5 != (char *)0x0) {
    FUN_002697f4(param_1,uVar1,"activelines");
  }
  pcVar2 = strchr(pcVar2,0x66);
  if (pcVar2 == (char *)0x0) {
    return 1;
  }
  FUN_002697f4(param_1,uVar1,&DAT_003ee680);
  return 1;
}

