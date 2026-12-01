// rea decompile_all
// name: FUN_00376968
// address: 0x376968
// body: available
// range: 0x376968-0x376c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_00376968(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint local_9c;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [32];
  
  iVar2 = FUN_00387e3c(param_2);
  puVar3 = (uint *)FUN_00387f58(param_2);
  iVar4 = FUN_00387e40(param_2);
  if (param_3 == 1) {
    iVar5 = FUN_00388014(param_2);
    iVar6 = FUN_00387e7c(param_2);
    if (iVar5 != 0) goto LAB_003769b0;
LAB_00376b2a:
    local_90 = iVar5;
  }
  else {
    iVar5 = FUN_00387fd8();
    iVar6 = FUN_00387e7c(param_2);
    if (iVar5 == 0) goto LAB_00376b2a;
LAB_003769b0:
    local_90 = *(int *)(iVar5 + 0x10);
  }
  uVar8 = *puVar3;
  if ((int)(uVar8 << 0x11) < 0) {
    local_8c = 1;
  }
  else {
    local_8c = __aeabi_idiv(puVar3[1],
                            ((uVar8 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar8 & 7) << 1) & 3));
  }
  cVar1 = *(char *)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x18) + -1);
  if (iVar5 == 0) {
    if (param_3 == 0) goto LAB_00376c24;
LAB_00376c3e:
    fVar12 = -3.4028235e+38;
  }
  else {
    local_9c = *(uint *)(iVar5 + 0x18);
    if (local_9c == 0 && param_3 == 0) {
LAB_00376c24:
      local_9c = *(uint *)(iVar2 + 0x14);
    }
    uVar8 = 0;
    if (param_4 != (int *)0x0) {
      uVar8 = local_9c;
    }
    if ((param_4 == (int *)0x0 || local_9c == 0) || (int)uVar8 < 0) {
      local_94 = 0;
      if (cVar1 == '\x01') {
        if (0 < (int)local_9c) goto LAB_00376b38;
        if (local_9c != 0) {
          fVar12 = 0.0;
          goto LAB_00376c0a;
        }
        goto LAB_00376c3e;
      }
    }
    else {
      local_94 = *param_4;
      uVar8 = param_4[1] - local_94 >> 2;
      if (uVar8 < local_9c) {
        FUN_0005420c(param_4,local_9c - uVar8);
        local_94 = *param_4;
      }
      else if (local_9c < uVar8) {
        param_4[1] = local_94 + local_9c * 4;
      }
      if (cVar1 == '\x01') {
LAB_00376b38:
        fVar12 = 0.0;
        uVar8 = 0;
        do {
          uVar9 = uVar8;
          if (local_90 != 0) {
            uVar9 = *(uint *)(local_90 + uVar8 * 4);
          }
          puVar7 = auStack_54;
          FUN_002d8350(iVar2,auStack_70,uVar9,uVar9 + 1,1);
          if (iVar4 == 0) {
            pcVar10 = *(code **)(*param_1 + 0x24);
            puVar7 = (undefined1 *)0x0;
          }
          else {
            FUN_002d8350(iVar4,puVar7,uVar9,uVar9 + 1,1);
            pcVar10 = *(code **)(*param_1 + 0x24);
          }
          fVar11 = (float)(*pcVar10)(param_1,auStack_70,puVar7,0,0,0x3fffffff,0,0);
          if (local_94 != 0) {
            *(float *)(local_94 + uVar8 * 4) = fVar11;
          }
          uVar8 = uVar8 + 1;
          fVar11 = ABS(fVar11 - *(float *)(puVar3[4] + uVar9 * local_8c * 4));
          uVar9 = in_fpscr & 0xfffffff | (uint)(fVar11 == 1.1920929e-07) << 0x1e;
          in_fpscr = uVar9 | (uint)(1.1920929e-07 <= fVar11) << 0x1d;
          fVar11 = (float)VectorSignedToFloat((uint)((bool)((byte)(in_fpscr >> 0x1d) & 1) &&
                                                    !SUB41(uVar9 >> 0x1e,0)),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar12 = fVar12 + fVar11;
        } while (local_9c != uVar8);
LAB_00376c0a:
        fVar11 = (float)VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
        return (fVar12 / fVar11) * 100.0;
      }
    }
    if ((int)local_9c < 1) {
      if (local_9c == 0) goto LAB_00376c3e;
      fVar12 = 0.0;
    }
    else {
      uVar8 = 0;
      fVar12 = 0.0;
      do {
        uVar9 = uVar8;
        if (local_90 != 0) {
          uVar9 = *(uint *)(local_90 + uVar8 * 4);
        }
        FUN_002d8350(iVar2,auStack_70,uVar9,uVar9 + 1,1);
        if (iVar4 == 0) {
          pcVar10 = *(code **)(*param_1 + 0x24);
          puVar7 = (undefined1 *)0x0;
        }
        else {
          FUN_002d8350(iVar4,auStack_54,uVar9,uVar9 + 1,1);
          pcVar10 = *(code **)(*param_1 + 0x24);
          puVar7 = auStack_54;
        }
        fVar11 = (float)(*pcVar10)(param_1,auStack_70,puVar7,0,0,0x3fffffff,0,0);
        if (local_94 != 0) {
          *(float *)(local_94 + uVar8 * 4) = fVar11;
        }
        uVar8 = uVar8 + 1;
        fVar11 = fVar11 - *(float *)(puVar3[4] + uVar9 * local_8c * 4);
        fVar12 = fVar12 + fVar11 * fVar11;
      } while (local_9c != uVar8);
    }
    fVar11 = (float)VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar12 / fVar11;
  }
  return fVar12;
}

