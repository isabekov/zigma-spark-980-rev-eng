// rea decompile_all
// name: FUN_00259a28
// address: 0x259a28
// body: available
// range: 0x259a28-0x259c29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00259a28(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_002597ae(param_1);
  if ((iVar2 == 0) && (iVar2 = FUN_00259c38(param_1), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar8 = 1;
  }
  else {
    uVar8 = *param_1;
    uVar4 = param_1[1];
    uVar6 = param_1[2];
    uVar9 = param_1[3];
    uVar3 = param_1[4];
    uVar5 = param_1[5];
    uVar7 = param_1[6];
    iVar2 = FUN_00258afc(param_1);
    if ((((iVar2 == 0) || (iVar2 = FUN_00259a28(param_1), iVar2 == 0)) ||
        (iVar2 = FUN_00259a28(param_1), iVar2 == 0)) || (iVar2 = FUN_00259a28(param_1), iVar2 == 0))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar8 = 1;
    }
    else {
      *param_1 = uVar8;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar9;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
      param_1[6] = uVar7;
      iVar2 = FUN_00258afc(param_1);
      if (((iVar2 == 0) || (iVar2 = FUN_00259a28(param_1), iVar2 == 0)) ||
         (iVar2 = FUN_00259a28(param_1), iVar2 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        uVar8 = 1;
      }
      else {
        *param_1 = uVar8;
        param_1[1] = uVar4;
        param_1[2] = uVar6;
        param_1[3] = uVar9;
        param_1[4] = uVar3;
        param_1[5] = uVar5;
        param_1[6] = uVar7;
        iVar2 = FUN_00258afc(param_1);
        if ((iVar2 == 0) || (iVar2 = FUN_00259a28(param_1), iVar2 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          uVar8 = 1;
        }
        else {
          *param_1 = uVar8;
          param_1[1] = uVar4;
          param_1[2] = uVar6;
          param_1[3] = uVar9;
          param_1[4] = uVar3;
          param_1[5] = uVar5;
          param_1[6] = uVar7;
          iVar2 = FUN_00257fc6(param_1,&DAT_003ecd54);
          if ((iVar2 == 0) || (iVar2 = FUN_00259224(param_1), iVar2 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            uVar8 = 1;
          }
          else {
            *param_1 = uVar8;
            param_1[1] = uVar4;
            param_1[2] = uVar6;
            param_1[3] = uVar9;
            param_1[4] = uVar3;
            param_1[5] = uVar5;
            param_1[6] = uVar7;
            iVar2 = FUN_00257fc6(param_1,&DAT_003ecfb0);
            if ((((iVar2 == 0) || (iVar2 = FUN_00259224(param_1), iVar2 == 0)) ||
                (iVar2 = FUN_002587e2(param_1), iVar2 == 0)) ||
               (iVar2 = FUN_0025988a(param_1), iVar2 == 0)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              uVar8 = 1;
            }
            else {
              *param_1 = uVar8;
              param_1[1] = uVar4;
              param_1[2] = uVar6;
              param_1[3] = uVar9;
              param_1[4] = uVar3;
              param_1[5] = uVar5;
              param_1[6] = uVar7;
              iVar2 = FUN_00257fc6(param_1,&DAT_003ecfb0);
              if (((iVar2 == 0) || (iVar2 = FUN_00259224(param_1), iVar2 == 0)) ||
                 (iVar2 = FUN_002587e2(param_1), iVar2 == 0)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                uVar8 = 1;
              }
              else {
                *param_1 = uVar8;
                param_1[1] = uVar4;
                param_1[2] = uVar6;
                param_1[3] = uVar9;
                param_1[4] = uVar3;
                param_1[5] = uVar5;
                param_1[6] = uVar7;
                uVar8 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar8;
}

