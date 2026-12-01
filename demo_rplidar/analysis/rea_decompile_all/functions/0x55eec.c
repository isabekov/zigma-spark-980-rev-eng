// rea decompile_all
// name: FUN_00055eec
// address: 0x55eec
// body: available
// range: 0x55eec-0x56043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00055eec(undefined4 param_1,float *param_2,int *param_3)

{
  byte bVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  undefined4 local_48;
  double *local_44;
  double *local_40;
  double *local_3c;
  double local_38;
  double local_30;
  
  pfVar3 = (float *)*param_3;
  pfVar5 = (float *)param_3[1];
  if ((uint)((int)pfVar5 - (int)pfVar3) < 0x20) {
    bVar1 = 0;
  }
  else {
    uVar6 = 0;
    local_44 = (double *)0x0;
    local_40 = (double *)0x0;
    local_3c = (double *)0x0;
    while( true ) {
      uVar4 = (uVar6 ^ 1) & 1;
      for (; pfVar3 != pfVar5; pfVar3 = pfVar3 + 4) {
        pfVar2 = pfVar3;
        if (uVar4 == 0) {
          pfVar2 = pfVar3 + 2;
        }
        if (uVar6 == 0) {
          local_38 = (double)*pfVar2;
          local_30 = (double)pfVar2[1];
          if (local_44 == local_40 && local_3c != local_40) {
            if (local_40 != (double *)0x0) {
              *local_40 = local_38;
              local_40[1] = local_30;
            }
            local_40 = local_40 + 2;
          }
          else {
            FUN_00055d7c(&local_44,pfVar2,local_44,&local_38);
          }
        }
        else if (local_40 == local_3c) {
          FUN_000540bc(&local_44,pfVar2,pfVar2 + 1);
        }
        else {
          fVar7 = pfVar2[1];
          if (local_40 != (double *)0x0) {
            *local_40 = (double)*pfVar2;
            local_40[1] = (double)fVar7;
          }
          local_40 = local_40 + 2;
        }
        uVar4 = uVar4 ^ 1;
      }
      uVar6 = uVar6 + 1;
      if (uVar6 == 2) break;
      pfVar3 = (float *)*param_3;
      pfVar5 = (float *)param_3[1];
    }
    local_38 = 0.0;
    local_30 = (double)((ulonglong)local_30 & 0xffffffff00000000);
    local_48 = 0xffffffff;
    FUN_000540bc(&local_38,param_2,param_2 + 1);
    if ((*(float *)*param_3 < *param_2) || (*param_2 < *(float *)(param_3[1] + -0x10))) {
      bVar1 = 0;
    }
    else {
      fVar7 = (float)FUN_000a2ae0();
      bVar1 = FUN_001fb948(fVar7 / 1000.0,&local_38,&local_44,&local_48);
      bVar1 = bVar1 ^ 1;
    }
    if (local_38._0_4_ != (void *)0x0) {
      operator_delete(local_38._0_4_);
    }
    if (local_44 != (double *)0x0) {
      operator_delete(local_44);
    }
  }
  return bVar1;
}

