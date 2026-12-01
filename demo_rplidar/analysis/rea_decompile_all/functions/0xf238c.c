// rea decompile_all
// name: FUN_000f238c
// address: 0xf238c
// body: available
// range: 0xf238c-0xf248d inclusive
// range: 0xf24a8-0xf2579 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f238c(short *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  short local_28 [6];
  undefined1 local_1c;
  
  if (DAT_004a5d10 == 0) {
    sVar3 = 0x5300;
    local_28[0] = 0x5300;
    local_1c = 1;
LAB_000f23ac:
    param_1 = local_28;
  }
  else {
    if (DAT_004a5d10 == 1) {
      sVar3 = 0x4d00;
      local_28[0] = 0x4d00;
      local_1c = 5;
      goto LAB_000f23ac;
    }
    if (DAT_004a5d10 % 400 == 0) {
      sVar3 = 0x7200;
      local_28[0] = 0x7200;
      goto LAB_000f23ac;
    }
    if (param_1 == (short *)0x0) {
      DAT_004a5d10 = DAT_004a5d10 + 1;
      return;
    }
    sVar3 = *param_1;
  }
  DAT_004a5d10 = DAT_004a5d10 + 1;
  if (sVar3 == 0x5300) {
    FUN_000f2e48((char)param_1[6]);
    return;
  }
  if (sVar3 == 0x7200) {
    return;
  }
  if (sVar3 == 0x4d00) {
    switch((char)param_1[6]) {
    case '\0':
      goto switchD_000f248c_caseD_0;
    case '\x01':
      FUN_000f341c(&DAT_004a595c,0);
      FUN_000f2fc4(&DAT_004a5c78);
      return;
    case '\x02':
      FUN_000f34a4(&DAT_004a595c,param_1);
      return;
    default:
      return;
    case '\x05':
      FUN_000f32e4(&DAT_004a595c,DAT_004a5d14);
      DAT_004a5d14 = 0;
      FUN_000f3958(100);
      return;
    }
  }
  iVar5 = *(int *)(param_1 + 1);
  pvVar1 = malloc(iVar5 + 0xcU);
  if (pvVar1 == (void *)0x0) {
    puts("!!!msg\r");
    if (100 < DAT_004a5d38) goto LAB_000f2410;
  }
  else {
    memcpy(pvVar1,param_1,iVar5 + 0xcU);
    if (100 < DAT_004a5d38) {
      free(pvVar1);
      goto LAB_000f2410;
    }
  }
  puVar2 = malloc(8);
  *puVar2 = pvVar1;
  puVar2[1] = 0;
  FUN_000f38a0(&DAT_004a5d1c);
  puVar4 = DAT_004a5d18;
  if (DAT_004a5d18 == (undefined4 *)0x0) {
    DAT_004a5d18 = puVar2;
  }
  else {
    while ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)puVar4[1];
    }
    puVar4[1] = puVar2;
  }
  DAT_004a5d38 = DAT_004a5d38 + 1;
  FUN_000f38d8(&DAT_004a5d1c);
LAB_000f2410:
  while( true ) {
    FUN_000f38a0(&DAT_004a5d1c);
    puVar4 = DAT_004a5d18;
    if (DAT_004a5d18 == (undefined4 *)0x0) {
      FUN_000f38d8(&DAT_004a5d1c);
      return;
    }
    pvVar1 = (void *)*DAT_004a5d18;
    DAT_004a5d18 = (undefined4 *)DAT_004a5d18[1];
    if (pvVar1 == (void *)0x0) break;
    free(puVar4);
    DAT_004a5d38 = DAT_004a5d38 - 1;
    FUN_000f38d8(&DAT_004a5d1c);
    free(pvVar1);
  }
  puts("!!!msg\r");
  free(puVar4);
  DAT_004a5d38 = DAT_004a5d38 - 1;
  FUN_000f38d8(&DAT_004a5d1c);
  return;
switchD_000f248c_caseD_0:
  FUN_000f34a4(&DAT_004a595c,param_1);
  iVar5 = FUN_000f2f44(&DAT_004a5c78);
  if (iVar5 == 0) {
    FUN_000f341c(&DAT_004a595c,1);
    return;
  }
  return;
}

