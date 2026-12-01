// rea decompile_all
// name: FUN_0019eda8
// address: 0x19eda8
// body: available
// range: 0x19eda8-0x19ef7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019eda8(undefined4 *param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  pfVar8 = (float *)param_1[3];
  if ((float *)param_1[7] != pfVar8) {
    fVar9 = pfVar8[4];
    fVar10 = pfVar8[5];
    bVar11 = (uint)fVar10 <= (uint)param_1[0x19];
    if ((float)param_1[0x19] == fVar10) {
      bVar11 = (uint)fVar9 <= (uint)param_1[0x18];
    }
    if (bVar11) {
      do {
        fVar2 = (float)param_1[0x14];
        iVar5 = param_1[0x15];
        local_6c = 0;
        local_68 = 0;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
           (iVar3 = __cxa_guard_acquire(&DAT_004a590c), iVar3 != 0)) {
          DAT_004a5910 = 0x3f800000;
          DAT_004a591c = 0x3f800000;
          DAT_004a5914 = DAT_00474eb4;
          DAT_004a5918 = DAT_00474eb8;
          __cxa_guard_release(&DAT_004a590c);
        }
        local_64 = DAT_004a5910;
        local_60 = DAT_004a5914;
        local_5c = DAT_004a5918;
        local_58 = DAT_004a591c;
        FUN_0019e274(&local_6c);
        local_74 = -*pfVar8;
        local_70 = -pfVar8[1];
        FUN_0019dc0c(-pfVar8[2],0,*param_1,&local_74,(int)fVar9 - (int)fVar2,
                     ((int)fVar10 - iVar5) - (uint)((uint)fVar9 < (uint)fVar2),
                     *(undefined1 *)((int)pfVar8[6] + 0x27),&local_6c);
        fVar9 = pfVar8[4];
        fVar10 = pfVar8[5];
        pbVar6 = (byte *)param_1[0x11];
        pbVar7 = (byte *)pfVar8[6];
        param_1[0x29] = (float)param_1[0x29] + *pfVar8;
        fVar2 = pfVar8[1];
        param_1[0x14] = fVar9;
        param_1[0x15] = fVar10;
        param_1[0x2a] = (float)param_1[0x2a] + fVar2;
        if (pbVar6 != (byte *)0x0) {
          *pbVar7 = *pbVar7 | *pbVar6;
          pbVar7[1] = pbVar7[1] | pbVar6[1];
          pbVar7[2] = pbVar7[2] | pbVar6[2];
          pbVar7[3] = pbVar7[3] | pbVar6[3];
          pbVar7[4] = pbVar7[4] | pbVar6[4];
          if (pbVar7[0x25] == 0xff) {
            pbVar7[0x25] = pbVar6[0x25];
          }
          bVar4 = pbVar7[0x27];
          if (bVar4 == 0) {
            bVar4 = pbVar6[0x27];
          }
          iVar5 = param_1[0x11];
          uVar1 = param_1[0xd];
          pbVar7[0x27] = bVar4;
          *(undefined4 *)(iVar5 + 0x40) = uVar1;
          param_1[0xd] = iVar5;
        }
        param_1[0x11] = pbVar7;
        if (param_1[3] == param_1[5] + -0x20) {
          operator_delete((void *)param_1[4]);
          iVar5 = *(int *)(param_1[6] + 4);
          param_1[6] = param_1[6] + 4;
          param_1[4] = iVar5;
          param_1[3] = iVar5;
          param_1[5] = iVar5 + 0x200;
        }
        else {
          param_1[3] = param_1[3] + 0x20;
        }
        FUN_0019e81c(param_1 + 0x1a,&local_6c);
        pfVar8 = (float *)param_1[3];
        *(undefined1 *)((int)param_1 + 0x142) = 1;
        if ((float *)param_1[7] == pfVar8) {
          return;
        }
        fVar9 = pfVar8[4];
        fVar10 = pfVar8[5];
        bVar11 = (uint)fVar10 <= (uint)param_1[0x19];
        if ((float)param_1[0x19] == fVar10) {
          bVar11 = (uint)fVar9 <= (uint)param_1[0x18];
        }
      } while (bVar11);
    }
  }
  return;
}

