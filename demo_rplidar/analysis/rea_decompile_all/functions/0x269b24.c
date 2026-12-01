// rea decompile_all
// name: FUN_00269b24
// address: 0x269b24
// body: available
// range: 0x269b24-0x269c65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269b24(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  byte bVar7;
  int local_24 [2];
  
  uVar1 = FUN_002699fc(param_1,local_24);
  iVar2 = FUN_0025a4b0(param_1,local_24[0] + 1);
  if (iVar2 < 1) {
    puVar6 = (undefined1 *)0x0;
    iVar2 = 0;
    bVar7 = 0;
    FUN_0025a3d0(param_1,local_24[0] + 1);
  }
  else {
    pcVar3 = (char *)FUN_00265be8(param_1,local_24[0] + 2,0);
    FUN_00265bc0(param_1,local_24[0] + 1,6);
    iVar2 = FUN_00265d58(param_1,local_24[0] + 3,0,0);
    pcVar4 = strchr(pcVar3,99);
    bVar7 = pcVar4 != (char *)0x0;
    pcVar4 = strchr(pcVar3,0x72);
    if (pcVar4 != (char *)0x0) {
      bVar7 = bVar7 | 2;
    }
    pcVar3 = strchr(pcVar3,0x6c);
    if (pcVar3 != (char *)0x0) {
      bVar7 = bVar7 | 4;
    }
    if (iVar2 < 1) {
      puVar6 = &LAB_0026a09c_1;
    }
    else {
      bVar7 = bVar7 | 8;
      puVar6 = &LAB_0026a09c_1;
    }
  }
  iVar5 = FUN_0025ab34(param_1,0xfff0b9d8,&DAT_003ee584);
  if (iVar5 == 0) {
    FUN_0025ab68(param_1,0,2);
    FUN_0025a498(param_1,0xffffffff);
    FUN_0025ae04(param_1,0xfff0b9d8,&DAT_003ee584);
    FUN_0025a8a4(param_1,"k");
    FUN_0025acac(param_1,0xfffffffe,"__mode");
    FUN_0025a498(param_1,0xffffffff);
    FUN_0025ae70(param_1,0xfffffffe);
  }
  FUN_002697c8(param_1,uVar1,1);
  FUN_0025a9b8(uVar1);
  FUN_0025a340(uVar1,param_1,1);
  FUN_0025a498(param_1,local_24[0] + 1);
  FUN_0025ad50(param_1,0xfffffffd);
  FUN_0025b87c(uVar1,puVar6,bVar7,iVar2);
  return 0;
}

