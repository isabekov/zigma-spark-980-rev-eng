// rea decompile_all
// name: FUN_00020048
// address: 0x20048
// body: available
// range: 0x20048-0x20239 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00020048(float *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  bool bVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  cVar1 = thunk_FUN_001e86ac();
  if (cVar1 == '\x01') {
    iVar2 = thunk_FUN_001c8370();
    if ((iVar2 == 8) && (DAT_00474c6c != 0)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      *param_1 = DAT_00474c80;
      param_1[1] = DAT_00474c84;
      return;
    }
    thunk_FUN_001e8974(7);
    pfVar3 = (float *)thunk_FUN_001cf320();
    local_20 = *pfVar3;
    local_1c = pfVar3[1];
    *param_1 = *param_1 + local_20;
    param_1[1] = param_1[1] + local_1c;
    iVar2 = thunk_FUN_001e86e0();
    if (iVar2 == 4) {
      thunk_FUN_001e83d0(2);
    }
  }
  else {
    thunk_FUN_001c9cf8(param_1);
    iVar2 = thunk_FUN_001c8370();
    if (iVar2 == 8) {
      pfVar3 = (float *)thunk_FUN_001cf320();
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      *param_1 = *param_1 + local_18;
      param_1[1] = param_1[1] + local_14;
    }
    else {
      FUN_0001fdb8(param_1);
    }
    thunk_FUN_001e83d0(2);
    thunk_FUN_001c9ce4();
  }
  iVar2 = thunk_FUN_001c8370();
  if ((iVar2 == 9) || (iVar2 = thunk_FUN_001c8370(), iVar2 == 10)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    local_30 = *param_1;
    local_2c = param_1[1];
    local_28 = param_1[2];
    local_24 = param_1[3];
    iVar2 = FUN_000259c0(&local_30,&local_2c,&local_28,&local_24);
    if (0 < iVar2) {
      FUN_00025ffc("FFR use rect(%f,%f,%f,%f)->(%f,%f,%f,%f)",
                   "FFR use rect(%f,%f,%f,%f)->(%f,%f,%f,%f)",SUB84((double)*param_1,0),
                   (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
                   (double)param_1[3],(double)local_30,(double)local_2c,(double)local_28,
                   (double)local_24);
      *param_1 = local_30;
      param_1[1] = local_2c;
      param_1[2] = local_28;
      param_1[3] = local_24;
    }
  }
  FUN_0001fbb8();
  return;
}

