// rea decompile_all
// name: FUN_00259224
// address: 0x259224
// body: available
// range: 0x259224-0x259447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00259224(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 uVar9;
  
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar6 = param_1[2];
  uVar9 = param_1[3];
  uVar2 = param_1[4];
  uVar5 = param_1[5];
  uVar7 = param_1[6];
  iVar3 = FUN_00259454(param_1);
  if ((iVar3 == 0) || (iVar3 = FUN_00259224(param_1), iVar3 == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (bVar8) {
    uVar1 = 1;
  }
  else {
    *param_1 = uVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar6;
    param_1[3] = uVar9;
    param_1[4] = uVar2;
    param_1[5] = uVar5;
    param_1[6] = uVar7;
    iVar3 = FUN_0025800c(param_1,"OPRCG");
    if ((iVar3 == 0) || (iVar3 = FUN_00259224(param_1), iVar3 == 0)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    if (bVar8) {
      uVar1 = 1;
    }
    else {
      *param_1 = uVar1;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar9;
      param_1[4] = uVar2;
      param_1[5] = uVar5;
      param_1[6] = uVar7;
      iVar3 = FUN_00257fc6(param_1,&DAT_003ecfa0);
      if ((iVar3 == 0) || (iVar3 = FUN_00259224(param_1), iVar3 == 0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      if (bVar8) {
        uVar1 = 1;
      }
      else {
        *param_1 = uVar1;
        param_1[1] = uVar4;
        param_1[2] = uVar6;
        param_1[3] = uVar9;
        param_1[4] = uVar2;
        param_1[5] = uVar5;
        param_1[6] = uVar7;
        iVar3 = FUN_00257f92(param_1,0x44);
        if ((((iVar3 == 0) || (iVar3 = FUN_0025800c(param_1,&DAT_003ecfa4), iVar3 == 0)) ||
            (iVar3 = FUN_00259a28(param_1), iVar3 == 0)) ||
           (iVar3 = FUN_00257f92(param_1,0x45), iVar3 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          uVar1 = 1;
        }
        else {
          *param_1 = uVar1;
          param_1[1] = uVar4;
          param_1[2] = uVar6;
          param_1[3] = uVar9;
          param_1[4] = uVar2;
          param_1[5] = uVar5;
          param_1[6] = uVar7;
          iVar3 = FUN_00257f92(param_1,0x55);
          if (((iVar3 == 0) || (iVar3 = FUN_00258828(param_1), iVar3 == 0)) ||
             (iVar3 = FUN_00259224(param_1), iVar3 == 0)) {
            bVar8 = false;
          }
          else {
            bVar8 = true;
          }
          if (bVar8) {
            uVar1 = 1;
          }
          else {
            *param_1 = uVar1;
            param_1[1] = uVar4;
            param_1[2] = uVar6;
            param_1[3] = uVar9;
            param_1[4] = uVar2;
            param_1[5] = uVar5;
            param_1[6] = uVar7;
            iVar3 = FUN_002594aa(param_1);
            if (((iVar3 == 0) && (iVar3 = FUN_00259550(param_1), iVar3 == 0)) &&
               ((iVar3 = FUN_0025964c(param_1), iVar3 == 0 &&
                (((iVar3 = FUN_00259664(param_1), iVar3 == 0 &&
                  (iVar3 = FUN_00259740(param_1), iVar3 == 0)) &&
                 (iVar3 = FUN_00259f18(param_1), iVar3 == 0)))))) {
              bVar8 = false;
            }
            else {
              bVar8 = true;
            }
            if (bVar8) {
              uVar1 = 1;
            }
            else {
              iVar3 = FUN_0025985c(param_1);
              if ((iVar3 == 0) || (iVar3 = FUN_0025988a(param_1), iVar3 == 0)) {
                bVar8 = false;
              }
              else {
                bVar8 = true;
              }
              if (bVar8) {
                uVar1 = 1;
              }
              else {
                *param_1 = uVar1;
                param_1[1] = uVar4;
                param_1[2] = uVar6;
                param_1[3] = uVar9;
                param_1[4] = uVar2;
                param_1[5] = uVar5;
                param_1[6] = uVar7;
                iVar3 = FUN_002597ae(param_1);
                if (iVar3 == 0) {
                  uVar1 = 0;
                }
                else {
                  uVar1 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}

