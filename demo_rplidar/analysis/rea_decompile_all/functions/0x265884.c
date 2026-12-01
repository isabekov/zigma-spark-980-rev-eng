// rea decompile_all
// name: FUN_00265884
// address: 0x265884
// body: available
// range: 0x265884-0x265a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00265884(undefined4 param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_2034;
  int iStack_2030;
  FILE *local_202c;
  undefined1 auStack_2028 [8196];
  
  iVar2 = FUN_0025a3c0();
  iVar2 = iVar2 + 1;
  if (param_2 == (char *)0x0) {
    FUN_0025a8a4(param_1,"=stdin");
    local_202c = stdin;
    iVar3 = FUN_00264fb4(&iStack_2030,&local_2034);
    if (iVar3 != 0) goto LAB_002659b6;
    if (local_2034 == -1) {
      uVar4 = FUN_0025a6e4(param_1,0xffffffff,0);
      uVar4 = FUN_0025b034(param_1,&LAB_00264f24_1,&iStack_2030,uVar4,param_3);
      iVar3 = ferror(local_202c);
      goto LAB_00265992;
    }
    bVar1 = false;
LAB_00265950:
    auStack_2028[iStack_2030] = (char)local_2034;
    iStack_2030 = iStack_2030 + 1;
    bVar5 = bVar1;
LAB_0026595e:
    uVar4 = FUN_0025a6e4(param_1,0xffffffff,0);
    uVar4 = FUN_0025b034(param_1,&LAB_00264f24_1,&iStack_2030,uVar4,param_3);
    iVar3 = ferror(local_202c);
    if (!bVar5) goto LAB_00265992;
  }
  else {
    FUN_0025a8f8(param_1,&DAT_003edcdc,param_2);
    local_202c = fopen64(param_2,"r");
    if (local_202c == (FILE *)0x0) {
      uVar4 = FUN_00264ed4(param_1,&DAT_003edce0,iVar2);
      return uVar4;
    }
    iVar3 = FUN_00264fb4(&iStack_2030,&local_2034);
    if (iVar3 != 0) {
LAB_002659b6:
      auStack_2028[iStack_2030] = 10;
      iStack_2030 = iStack_2030 + 1;
    }
    bVar5 = param_2 != (char *)0x0;
    bVar1 = local_2034 == 0x1b && bVar5;
    if (local_2034 != 0x1b || !bVar5) {
      bVar1 = bVar5;
      if (local_2034 != -1) goto LAB_00265950;
      goto LAB_0026595e;
    }
    local_202c = freopen64(param_2,"rb",local_202c);
    if (local_202c == (FILE *)0x0) {
      uVar4 = FUN_00264ed4(param_1,"reopen",iVar2);
      return uVar4;
    }
    FUN_00264fb4(&iStack_2030,&local_2034);
    if (local_2034 != -1) goto LAB_00265950;
    uVar4 = FUN_0025a6e4(param_1,0xffffffff,0);
    uVar4 = FUN_0025b034(param_1,&LAB_00264f24_1,&iStack_2030,uVar4,param_3);
    iVar3 = ferror(local_202c);
  }
  fclose(local_202c);
LAB_00265992:
  if (iVar3 == 0) {
    FUN_0025a408(param_1,iVar2,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
    return uVar4;
  }
  FUN_0025a3d0(param_1,iVar2);
  uVar4 = FUN_00264ed4(param_1,"read",iVar2);
  return uVar4;
}

