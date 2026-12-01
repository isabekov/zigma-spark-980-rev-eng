// rea decompile_all
// name: FUN_000acd3c
// address: 0xacd3c
// body: available
// range: 0xacd3c-0xace8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000acd3c(int *param_1,uint *param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = (param_5 - param_3) + (param_4 - (int)param_2) * 8;
  iVar5 = iVar2 >> 2;
  if (0 < iVar5) {
    uVar3 = *param_2;
    uVar4 = 1 << (param_3 & 0xff) & uVar3;
    while (uVar4 == 0) {
      if (param_3 == 0x1f) {
        uVar3 = param_2[1];
        param_2 = param_2 + 1;
        if ((int)(uVar3 << 0x1f) < 0) {
          uVar4 = 0;
LAB_000acdca:
          *param_1 = (int)param_2;
          param_1[1] = uVar4;
          return;
        }
        if ((int)(uVar3 << 0x1e) < 0) {
          uVar4 = 1;
          goto LAB_000ace6e;
        }
        uVar4 = 2;
        if ((int)(uVar3 << 0x1d) < 0) goto LAB_000acdca;
LAB_000acda2:
        param_3 = uVar4 + 1;
      }
      else {
        uVar4 = param_3 + 1;
        if ((1 << (uVar4 & 0xff) & uVar3) != 0) goto LAB_000acdca;
        if (uVar4 == 0x1f) {
          puVar1 = param_2 + 1;
          param_2 = param_2 + 1;
          uVar4 = 0;
          if ((int)(*puVar1 << 0x1f) < 0) {
LAB_000ace6e:
            *param_1 = (int)param_2;
            param_1[1] = uVar4;
            return;
          }
          if ((int)(*puVar1 << 0x1e) < 0) {
            uVar4 = 1;
            goto LAB_000acdca;
          }
          param_3 = 2;
        }
        else {
          uVar4 = param_3 + 2;
          if ((1 << (uVar4 & 0xff) & uVar3) != 0) goto LAB_000ace6e;
          if (uVar4 == 0x1f) {
            puVar1 = param_2 + 1;
            param_2 = param_2 + 1;
            uVar4 = 0;
            if ((int)(*puVar1 << 0x1f) < 0) goto LAB_000acdca;
            param_3 = 1;
          }
          else {
            uVar4 = param_3 + 3;
            if ((1 << (uVar4 & 0xff) & uVar3) != 0) goto LAB_000acdca;
            if (uVar4 != 0x1f) goto LAB_000acda2;
            param_2 = param_2 + 1;
            param_3 = 0;
          }
        }
      }
      if (iVar5 == 1) {
        iVar2 = (param_5 - param_3) + (param_4 - (int)param_2) * 8;
        goto LAB_000acdf6;
      }
      iVar5 = iVar5 + -1;
      uVar3 = *param_2;
      uVar4 = 1 << (param_3 & 0xff) & uVar3;
    }
    goto LAB_000ace40;
  }
LAB_000acdf6:
  if (iVar2 == 2) {
    uVar4 = *param_2;
LAB_000ace50:
    uVar3 = 1;
    if ((1 << (param_3 & 0xff) & uVar4) != 0) goto LAB_000ace40;
    if (param_3 == 0x1f) {
      uVar4 = param_2[1];
      param_2 = param_2 + 1;
      param_3 = 0;
    }
    else {
      param_3 = param_3 + 1;
      uVar3 = 1 << (param_3 & 0xff);
    }
  }
  else if (iVar2 == 3) {
    uVar4 = *param_2;
    if ((1 << (param_3 & 0xff) & uVar4) != 0) goto LAB_000ace40;
    if (param_3 != 0x1f) {
      param_3 = param_3 + 1;
      goto LAB_000ace50;
    }
    uVar4 = param_2[1];
    param_2 = param_2 + 1;
    if ((int)(uVar4 << 0x1f) < 0) {
      param_3 = 0;
      goto LAB_000ace40;
    }
    param_3 = 1;
    uVar3 = 2;
  }
  else {
    if (iVar2 != 1) goto LAB_000ace02;
    uVar4 = *param_2;
    uVar3 = 1 << (param_3 & 0xff);
  }
  if ((uVar4 & uVar3) == 0) {
LAB_000ace02:
    *param_1 = param_4;
    param_1[1] = param_5;
    return;
  }
LAB_000ace40:
  *param_1 = (int)param_2;
  param_1[1] = param_3;
  return;
}

