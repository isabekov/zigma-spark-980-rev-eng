// rea decompile_all
// name: FUN_00182158
// address: 0x182158
// body: available
// range: 0x182158-0x1822d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00182158(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                   undefined4 param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_54;
  uint local_50;
  void *local_4c;
  void *local_48;
  void *local_44;
  
  pvVar4 = (void *)((uint)(*(int *)(param_1 + 0xc) <= (int)param_2) | param_2 >> 0x1f);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)((uint)(*(int *)(param_1 + 8) <= (int)param_3) | param_3 >> 0x1f);
    if (((pvVar4 == (void *)0x0) &&
        (pvVar4 = (void *)((uint)(*(int *)(param_1 + 0xc) <= (int)param_4) | param_4 >> 0x1f),
        pvVar4 == (void *)0x0)) &&
       (pvVar4 = (void *)((uint)(*(int *)(param_1 + 8) <= (int)param_5) | param_5 >> 0x1f),
       pvVar4 == (void *)0x0)) {
      dVar7 = (double)VectorSignedToFloat(param_4 - param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      dVar9 = (double)VectorSignedToFloat(param_5 - param_3,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = ABS(dVar7);
      dVar9 = ABS(dVar9);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < dVar9) << 0x1f | (uint)(dVar7 == dVar9) << 0x1e;
      uVar6 = uVar1 | (uint)(NAN(dVar7) || NAN(dVar9)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
        dVar7 = dVar9;
      }
      iVar3 = (int)(longlong)dVar7;
      fVar12 = (float)VectorSignedToFloat(param_3,(byte)(uVar6 >> 0x16) & 3);
      local_54 = param_2;
      local_50 = param_3;
      local_4c = pvVar4;
      local_48 = pvVar4;
      local_44 = pvVar4;
      FUN_00181d14(&local_4c,&local_54);
      if (*(byte *)(**(int **)(param_1 + 0x2c) * (int)fVar12 + *(int *)(param_1 + 0x10) +
                   (int)fVar11) < 10) {
LAB_00182290:
        local_50 = param_5;
        local_54 = param_4;
        FUN_00181d14(&local_4c,&local_54);
        FUN_0006b020(param_6,&local_4c);
        pvVar4 = (void *)0x1;
      }
      else {
        if (iVar3 != 0) {
          iVar5 = 0;
          fVar10 = (float)VectorSignedToFloat(param_4 - param_2,(byte)(uVar6 >> 0x16) & 3);
          fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(param_5 - param_3,(byte)(uVar6 >> 0x16) & 3);
          do {
            fVar11 = fVar11 + fVar10 / fVar8;
            fVar12 = fVar12 + fVar13 / fVar8;
            local_54 = (int)fVar11;
            local_50 = (int)fVar12;
            FUN_00181d14(&local_4c,&local_54);
            if (*(byte *)(**(int **)(param_1 + 0x2c) * (int)fVar12 + *(int *)(param_1 + 0x10) +
                         (int)fVar11) < 10) goto LAB_00182290;
            iVar5 = iVar5 + 1;
          } while (iVar3 != iVar5);
        }
        local_50 = param_5;
        local_54 = param_4;
        FUN_00181d14(&local_4c,&local_54);
        FUN_0017cd30(param_6,&local_4c);
      }
      if (local_4c != (void *)0x0) {
        operator_delete(local_4c);
      }
    }
  }
  return pvVar4;
}

