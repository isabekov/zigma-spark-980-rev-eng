// rea decompile_all
// name: FUN_0025ddc4
// address: 0x25ddc4
// body: available
// range: 0x25ddc4-0x25de19 inclusive
// range: 0x25de3e-0x25deff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0025ddc4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x3c);
  piVar2 = (int *)*param_2;
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if (param_3 == 0) {
      return param_2;
    }
    if ((byte)((bVar1 ^ 3) & (*(byte *)((int)piVar2 + 5) ^ 3)) != 0) {
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xf8 | bVar1 & 3;
      piVar5 = (int *)*piVar2;
      param_2 = piVar2;
      goto LAB_0025ddfe;
    }
    piVar5 = (int *)*piVar2;
    *param_2 = (int)piVar5;
    switch(*(undefined1 *)(piVar2 + 1)) {
    case 4:
      FUN_002615c4(param_1,piVar2);
      uVar3 = (uint)*(byte *)((int)piVar2 + 7);
      goto LAB_0025de54;
    case 5:
      FUN_002619cc(param_1,piVar2);
      piVar5 = (int *)*param_2;
      break;
    case 6:
      uVar3 = (uint)*(byte *)((int)piVar2 + 6);
      if (uVar3 != 0) {
        iVar6 = 0;
        puVar7 = piVar2 + 4;
        do {
          piVar5 = (int *)*puVar7;
          if (piVar5 != (int *)0x0) {
            iVar4 = piVar5[1];
            piVar5[1] = iVar4 + -1;
            if ((iVar4 + -1 == 0) && ((int *)*piVar5 == piVar5 + 2)) {
              FUN_0025e5b0(param_1,piVar5,0x18,0,param_4);
            }
            uVar3 = (uint)*(byte *)((int)piVar2 + 6);
          }
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar6 < (int)uVar3);
      }
      FUN_0025e5b0(param_1,piVar2,uVar3 * 4 + 0x10,0,param_4);
      piVar5 = (int *)*param_2;
      break;
    case 7:
      FUN_0025e5b0(param_1,piVar2,piVar2[3] + 0x18,0,param_4);
      piVar5 = (int *)*param_2;
      break;
    case 8:
      FUN_002612e8(param_1,piVar2);
      piVar5 = (int *)*param_2;
      break;
    case 9:
      FUN_0025d320(param_1,piVar2);
      piVar5 = (int *)*param_2;
      break;
    default:
      break;
    case 0x14:
      uVar3 = piVar2[3];
LAB_0025de54:
      FUN_0025e5b0(param_1,piVar2,uVar3 + 0x11,0,param_4);
      piVar5 = (int *)*param_2;
      break;
    case 0x26:
      FUN_0025e5b0(param_1,piVar2,(uint)*(byte *)((int)piVar2 + 6) * 0x10 + 0x10,0,param_4);
      piVar5 = (int *)*param_2;
    }
LAB_0025ddfe:
    param_3 = param_3 + -1;
    piVar2 = piVar5;
  } while( true );
}

