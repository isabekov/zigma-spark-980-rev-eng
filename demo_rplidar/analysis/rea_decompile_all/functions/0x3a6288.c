// rea decompile_all
// name: FUN_003a6288
// address: 0x3a6288
// body: available
// range: 0x3a6288-0x3a64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a62f2 to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6288(int param_1,uint param_2,int param_3,double *param_4,double *param_5)

{
  int iVar1;
  double *pdVar2;
  short *psVar3;
  short *psVar4;
  double dVar5;
  double dVar6;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x359) = 0;
    *(undefined1 *)(param_1 + 0x358) = 1;
    if (*(int *)(param_1 + 0x35c) != 0) {
      *(undefined4 *)(param_1 + 0x35c) = 0;
      FUN_00394f0c();
    }
    if (*(int *)(param_1 + 0x360) != 0) {
      *(undefined4 *)(param_1 + 0x360) = 0;
      FUN_00394f0c(param_1);
    }
    if (*(int *)(param_1 + 0x364) != 0) {
      *(undefined4 *)(param_1 + 0x364) = 0;
      FUN_00394f0c(param_1);
    }
    if (param_2 == 2) {
      iVar1 = FUN_003a4a38(param_1,param_3);
      if (iVar1 == 0) {
        return;
      }
      if (0 < param_3) {
        pdVar2 = param_4 + param_3;
        psVar4 = *(short **)(param_1 + 0x360);
        psVar3 = *(short **)(param_1 + 0x364);
        do {
          while( true ) {
            dVar6 = *param_4;
            param_4 = param_4 + 1;
            if (dVar6 <= 0.0) break;
            dVar5 = dVar6 * 256.0 + 0.5;
            *psVar3 = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
            dVar6 = 256.0 / dVar6 + 0.5;
            *psVar4 = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
            psVar4 = psVar4 + 1;
            psVar3 = psVar3 + 1;
            if (param_4 == pdVar2) goto LAB_003a635e;
          }
          *psVar4 = 0x100;
          *psVar3 = 0x100;
          psVar4 = psVar4 + 1;
          psVar3 = psVar3 + 1;
        } while (param_4 != pdVar2);
      }
LAB_003a635e:
      dVar6 = *param_5;
      if (1.0 <= dVar6) {
        dVar5 = dVar6 * 8.0 + 0.5;
        psVar4 = *(short **)(param_1 + 0x368);
        dVar6 = 8.0 / dVar6 + 0.5;
        **(short **)(param_1 + 0x36c) = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
        *psVar4 = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      dVar6 = param_5[1];
      if (1.0 <= dVar6) {
        dVar5 = dVar6 * 8.0 + 0.5;
        iVar1 = *(int *)(param_1 + 0x368);
        dVar6 = 8.0 / dVar6 + 0.5;
        *(ushort *)(*(int *)(param_1 + 0x36c) + 2) = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
        *(ushort *)(iVar1 + 2) = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      dVar6 = param_5[2];
      if (1.0 <= dVar6) {
        dVar5 = dVar6 * 8.0 + 0.5;
        iVar1 = *(int *)(param_1 + 0x368);
        dVar6 = 8.0 / dVar6 + 0.5;
        *(ushort *)(*(int *)(param_1 + 0x36c) + 4) = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
        *(ushort *)(iVar1 + 4) = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      dVar6 = param_5[3];
      if (1.0 <= dVar6) {
        dVar5 = dVar6 * 8.0 + 0.5;
        iVar1 = *(int *)(param_1 + 0x368);
        dVar6 = 8.0 / dVar6 + 0.5;
        *(ushort *)(*(int *)(param_1 + 0x36c) + 6) = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
        *(ushort *)(iVar1 + 6) = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      dVar6 = param_5[4];
      if (1.0 <= dVar6) {
        dVar5 = dVar6 * 8.0 + 0.5;
        iVar1 = *(int *)(param_1 + 0x368);
        dVar6 = 8.0 / dVar6 + 0.5;
        *(ushort *)(*(int *)(param_1 + 0x36c) + 8) = (ushort)(0.0 < dVar6) * (short)(longlong)dVar6;
        *(ushort *)(iVar1 + 8) = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
        return;
      }
    }
    else if (1 < param_2) {
      FUN_00393b74(param_1,"Unknown filter heuristic method");
      return;
    }
  }
  return;
}

