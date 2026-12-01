// rea decompile_all
// name: FUN_00397408
// address: 0x397408
// body: available
// range: 0x397408-0x397435 inclusive
// range: 0x39b24c-0x39b3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39741e to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397408(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    FUN_00393eb8(param_1,"png_read_update_info/png_start_read_image: duplicate call",
                 *(int *)(param_1 + 0x1c0),param_4);
    return;
  }
  FUN_003a29e4();
  uVar9 = *(uint *)(param_1 + 0x1c4);
  if ((int)(uVar9 << 0x13) < 0) {
    sVar3 = *(short *)(param_1 + 0x298);
    if (*(byte *)((int)param_2 + 0x19) != 3) {
      if ((sVar3 != 0) && ((int)(uVar9 << 6) < 0)) {
        *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 4;
      }
      bVar10 = *(byte *)(param_2 + 6);
      if (bVar10 < 8) {
        bVar10 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      goto LAB_0039b25e;
    }
    bVar10 = 8;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    if (sVar3 == 0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 6;
    }
    *(undefined1 *)(param_2 + 6) = 8;
    *(undefined1 *)((int)param_2 + 0x19) = uVar7;
    if ((int)(uVar9 << 0x18) < 0) goto LAB_0039b31e;
    param_2[10] = *(int *)(param_1 + 0x424);
  }
  else {
    bVar10 = *(byte *)(param_2 + 6);
LAB_0039b25e:
    if ((int)(uVar9 << 0x18) < 0) {
LAB_0039b31e:
      uVar6 = *(undefined4 *)(param_1 + 0x2b4);
      uVar2 = *(undefined2 *)(param_1 + 0x2b8);
      iVar8 = *(int *)(param_1 + 0x424);
      *(undefined4 *)((int)param_2 + 0xaa) = *(undefined4 *)(param_1 + 0x2b0);
      *(undefined4 *)((int)param_2 + 0xae) = uVar6;
      *(undefined2 *)((int)param_2 + 0xb2) = uVar2;
      param_2[10] = iVar8;
    }
    else {
      param_2[10] = *(int *)(param_1 + 0x424);
    }
    if (bVar10 == 0x10) {
      if ((int)(uVar9 << 5) < 0) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      if ((int)(uVar9 << 0x15) < 0) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
    }
  }
  if ((int)(uVar9 << 0x11) < 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if ((uVar9 & 0x600000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfd;
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 0x19);
  if ((((int)(uVar9 << 0x19) < 0) && ((uVar5 & 0xfb) == 2)) && (*(int *)(param_1 + 0x350) != 0)) {
    bVar10 = *(byte *)(param_2 + 6);
    if (bVar10 != 8) {
LAB_0039b2a4:
      if (((int)(uVar9 << 0x1d) < 0) && (bVar10 < 8)) {
        bVar10 = 8;
        *(undefined1 *)(param_2 + 6) = 8;
      }
      goto joined_r0x0039b36a;
    }
    uVar5 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
    if (-1 < (int)(uVar9 << 0x16)) goto LAB_0039b2a4;
    uVar5 = 3;
LAB_0039b36c:
    bVar4 = 1;
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    if (-1 < (int)(uVar9 << 0xd)) goto LAB_0039b2dc;
    uVar5 = uVar5 & 0xfb;
    *(char *)((int)param_2 + 0x19) = (char)uVar5;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
  }
  else {
    bVar10 = *(byte *)(param_2 + 6);
    if ((-1 < (int)(uVar9 << 0x16)) || (bVar10 != 8)) goto LAB_0039b2a4;
    if (uVar5 == 3) goto LAB_0039b36c;
    bVar10 = 0x10;
    *(undefined1 *)(param_2 + 6) = 0x10;
joined_r0x0039b36a:
    if (uVar5 == 3) goto LAB_0039b36c;
    if ((int)(uVar5 << 0x1e) < 0) {
      bVar4 = 3;
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
    }
    else {
      bVar4 = 1;
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
    }
    if ((int)(uVar9 << 0xd) < 0) {
      uVar5 = uVar5 & 0xfb;
      *(char *)((int)param_2 + 0x19) = (char)uVar5;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
    }
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    bVar4 = bVar4 + 1;
    *(byte *)((int)param_2 + 0x1d) = bVar4;
  }
  if (((int)(uVar9 << 0x10) < 0) && ((uVar5 & 0xfd) == 0)) {
    bVar4 = bVar4 + 1;
    if ((int)(uVar9 << 7) < 0) {
      *(byte *)((int)param_2 + 0x19) = (byte)uVar5 | 4;
    }
    *(byte *)((int)param_2 + 0x1d) = bVar4;
  }
LAB_0039b2dc:
  if ((int)(uVar9 << 0xb) < 0) {
    bVar1 = *(byte *)(param_1 + 0x1b8);
    if (bVar10 < bVar1) {
      *(byte *)(param_2 + 6) = bVar1;
      bVar10 = bVar1;
    }
    bVar1 = *(byte *)(param_1 + 0x1b9);
    if (bVar4 < bVar1) {
      bVar10 = *(byte *)(param_2 + 6);
      *(byte *)((int)param_2 + 0x1d) = bVar1;
      bVar4 = bVar1;
    }
  }
  bVar10 = bVar10 * bVar4;
  *(byte *)((int)param_2 + 0x1e) = bVar10;
  if (bVar10 < 8) {
    uVar9 = *param_2 * (uint)bVar10 + 7 >> 3;
  }
  else {
    uVar9 = *param_2 * (uint)(bVar10 >> 3);
  }
  *(uint *)(param_1 + 0x280) = uVar9;
  param_2[3] = uVar9;
  return;
}

