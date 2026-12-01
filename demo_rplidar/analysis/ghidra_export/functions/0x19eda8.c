/* REVIEW(float-cast): pcode has 6 int->float and 11 float->int reinterpret casts; rewrote 6 and 10 */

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
  float local_6c [3];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  pfVar8 = (float *)((float *)param_1[3]);
  if ((float *)param_1[7] != pfVar8) {
    fVar9 = pfVar8[4];
    fVar10 = pfVar8[5];
    bVar11 = BITCAST(uint, fVar10) <= (uint)param_1[0x19];
    if (BITCAST(float, param_1[0x19]) == fVar10) {
      bVar11 = BITCAST(uint, fVar9) <= (uint)param_1[0x18];
    }
    if (bVar11) {
      do {
        fVar2 = BITCAST(float, param_1[0x14]);
        iVar5 = param_1[0x15];
        local_6c[0] = 0.0;
        local_6c[1] = 0.0;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
           (iVar3 = __cxa_guard_acquire(&DAT_004a590c), iVar3 != 0)) {
          DAT_004a5910 = 0x3f800000;
          DAT_004a591c = 0x3f800000;
          DAT_004a5914 = DAT_00474eb4;
          DAT_004a5918 = DAT_00474eb8;
          __cxa_guard_release(&DAT_004a590c);
        }
        local_6c[2] = BITCAST(float, DAT_004a5910);
        local_60 = DAT_004a5914;
        local_5c = DAT_004a5918;
        local_58 = DAT_004a591c;
        FUN_0019e274((undefined4 *)(local_6c));
        local_74 = -*pfVar8;
        local_70 = -pfVar8[1];
        FUN_0019dc0c(-pfVar8[2],0.0,(float *)((float *)*param_1),(float *)(&local_74),(uint)(BITCAST(int, fVar9) - BITCAST(int, fVar2)),
                     (int)((BITCAST(int, fVar10) - iVar5) - (uint)(BITCAST(uint, fVar9) < BITCAST(uint, fVar2))),
                     (char)(*(char *)((int)pfVar8[6] + 0x27)),(float *)(local_6c));
        fVar9 = pfVar8[4];
        fVar10 = pfVar8[5];
        pbVar6 = (byte *)((byte *)param_1[0x11]);
        pbVar7 = (byte *)(BITCAST(byte *, pfVar8[6]));
        param_1[0x29] = BITCAST(float, param_1[0x29]) + *pfVar8;
        fVar2 = pfVar8[1];
        param_1[0x14] = fVar9;
        param_1[0x15] = fVar10;
        param_1[0x2a] = BITCAST(float, param_1[0x2a]) + fVar2;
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
        FUN_0019e81c((float *)((float *)(param_1 + 0x1a)),(float *)(local_6c));
        pfVar8 = (float *)((float *)param_1[3]);
        *(undefined1 *)((int)param_1 + 0x142) = 1;
        if ((float *)param_1[7] == pfVar8) {
          return;
        }
        fVar9 = pfVar8[4];
        fVar10 = pfVar8[5];
        bVar11 = BITCAST(uint, fVar10) <= (uint)param_1[0x19];
        if (BITCAST(float, param_1[0x19]) == fVar10) {
          bVar11 = BITCAST(uint, fVar9) <= (uint)param_1[0x18];
        }
      } while (bVar11);
    }
  }
  return;
}

