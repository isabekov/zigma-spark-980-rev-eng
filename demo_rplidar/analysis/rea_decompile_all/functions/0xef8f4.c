// rea decompile_all
// name: FUN_000ef8f4
// address: 0xef8f4
// body: available
// range: 0xef8f4-0xefb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ef8f4(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 *local_84;
  undefined1 *local_78;
  undefined1 auStack_68 [8];
  undefined2 local_60 [2];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  
  uVar8 = (uint)(ushort)param_2[1];
  uVar14 = (uint)(ushort)param_2[2];
  uVar10 = uVar14 * uVar8;
  if (uVar10 == *(int *)(param_2 + 0xc) - *(int *)(param_2 + 10) >> 1) {
    uVar1 = *param_2;
    fVar18 = *(float *)(param_2 + 4);
    fVar16 = *(float *)(param_2 + 6);
    fVar19 = *(float *)(param_2 + 8);
    pvVar4 = operator_new(0x1c);
    FUN_000f72f8();
    fVar15 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    if (uVar10 == 0) {
      local_84 = (undefined1 *)0x0;
      local_78 = (undefined1 *)0x0;
    }
    else {
      local_84 = operator_new(uVar10);
      local_78 = local_84;
      do {
        if (local_78 != (undefined1 *)0x0) {
          *local_78 = 0;
        }
        local_78 = local_78 + 1;
      } while (local_84 + uVar10 != local_78);
    }
    if (uVar8 != 0) {
      iVar13 = (uVar10 + 0x7fffffff) * 2;
      iVar9 = (uVar8 * (uVar14 + 0x7fffffff) + 0x7fffffff) * 2;
      puVar7 = local_84;
      do {
        while( true ) {
          puVar12 = puVar7 + uVar14;
          iVar11 = iVar13;
          if (uVar14 != 0) break;
          iVar13 = iVar13 + -2;
          if (iVar9 == iVar13) goto LAB_000efa2c;
        }
LAB_000ef9ba:
        do {
          uVar2 = *(ushort *)(*(int *)(param_2 + 10) + iVar11);
          bVar3 = (byte)uVar2;
          if (bVar3 == 0x80) {
LAB_000efb20:
            FUN_000f40a4(puVar7,0,3,1);
          }
          else if (bVar3 < 0xc9) {
            if (bVar3 < 0x8b) {
              if (bVar3 < 0x82) {
                if (0x4f < bVar3) goto LAB_000efb20;
                FUN_000f40a4(puVar7,2,3,1);
              }
              else {
                FUN_000f40a4(puVar7,1,1);
              }
            }
            else {
              FUN_000f40a4(puVar7,1,2);
            }
          }
          else {
            FUN_000f40a4(puVar7,1,3);
          }
          uVar10 = (uint)(uVar2 >> 8);
          if ((int)(uVar10 << 0x1e) < 0) {
            FUN_000f40a4(puVar7,2,3,1);
            if ((int)(uVar10 << 0x1c) < 0) goto LAB_000efa02;
LAB_000ef9ae:
            if (-1 < (int)(uVar10 << 0x1a)) goto LAB_000ef9b2;
LAB_000efa12:
            FUN_000f4114(puVar7);
            puVar7 = puVar7 + 1;
            iVar11 = iVar11 + uVar8 * -2;
            if (puVar12 == puVar7) break;
            goto LAB_000ef9ba;
          }
          if (-1 < (int)(uVar10 << 0x1c)) goto LAB_000ef9ae;
LAB_000efa02:
          FUN_000f40a4(puVar7,3,3,1);
          if ((int)(uVar10 << 0x1a) < 0) goto LAB_000efa12;
LAB_000ef9b2:
          puVar7 = puVar7 + 1;
          iVar11 = iVar11 + uVar8 * -2;
        } while (puVar12 != puVar7);
        iVar13 = iVar13 + -2;
        puVar7 = puVar12;
      } while (iVar9 != iVar13);
    }
LAB_000efa2c:
    local_44 = (undefined1 *)0x0;
    local_40 = (undefined1 *)0x0;
    local_3c = (undefined1 *)0x0;
    uVar10 = (int)local_78 - (int)local_84;
    local_60[0] = uVar1;
    local_5c = fVar18;
    local_58 = 1.0 / fVar18;
    local_54 = fVar15 - fVar16;
    local_50 = fVar17 - fVar19;
    local_4c = uVar14;
    local_48 = uVar8;
    if (uVar10 == 0) {
      local_44 = (undefined1 *)0x0;
    }
    else {
      local_44 = operator_new(uVar10);
    }
    local_3c = local_44 + uVar10;
    local_40 = local_44;
    if (local_84 != local_78) {
      puVar7 = local_44;
      puVar12 = local_84;
      do {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *puVar12;
        }
        puVar12 = puVar12 + 1;
        puVar7 = puVar7 + 1;
      } while (puVar12 != local_78);
      local_40 = local_44 + ((int)puVar12 - (int)local_84);
    }
    FUN_000ef7b4(auStack_68,(int)pvVar4 + 4,local_60);
    if (local_44 != (undefined1 *)0x0) {
      operator_delete(local_44);
    }
    iVar13 = param_1 + 0xc;
    FUN_000f38a0(iVar13);
    iVar9 = *(int *)(param_1 + 0x2c);
    if ((iVar9 == 0) || (*(char *)(param_1 + 0x28) != '\0')) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_000f38d8(iVar13);
      puVar5 = operator_new(0xc);
      *(undefined4 **)(param_1 + 0x2c) = puVar5;
      *(undefined1 *)(param_1 + 0x28) = 0;
      puVar5[2] = iVar13;
      *puVar5 = &PTR_LAB_000ee024_1_00461ba8;
      puVar5[1] = pvVar4;
      FUN_000f2b44(puVar5,1);
    }
    else {
      piVar6 = *(int **)(iVar9 + 4);
      *(void **)(iVar9 + 4) = pvVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      FUN_000f38d8(iVar13);
    }
    if (local_84 != (undefined1 *)0x0) {
      operator_delete(local_84);
      return;
    }
  }
  return;
}

