
int FUN_000c7614(void *param_1,void *param_2,undefined4 *param_3)

{
  char cVar1;
  bool bVar2;
  ostream *poVar3;
  string *psVar4;
  int extraout_r0;
  undefined1 *puVar5;
  int iVar6;
  undefined4 auStack_1a88 [2];
  undefined1 *apuStack_1a80 [2];
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined1 *apuStack_1a50 [2];
  undefined1 auStack_1a48 [16];
  undefined1 *apuStack_1a38 [2];
  undefined1 auStack_1a30 [16];
  undefined1 *apuStack_1a20 [2];
  undefined1 auStack_1a18 [16];
  undefined1 *apuStack_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *apuStack_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined4 auStack_19d8 [12];
  undefined4 auStack_19a8 [3];
  int local_199c;
  undefined1 auStack_1998 [144];
  undefined1 auStack_1908 [116];
  float afStack_1894 [19];
  byte local_1848;
  
  FUN_001715bc((undefined4 *)(auStack_19d8));
  FUN_0016fc30((undefined4 *)(auStack_19a8));
  cVar1 = FUN_000ade04((int)((int)param_1));
  if ((cVar1 != '\0') && (cVar1 = FUN_000aded0((int)((int)param_1)), cVar1 == '\0')) {
    ceres_24f8a8((undefined4 *)(auStack_1a88),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x81));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1a88)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"match local gridmap(",0x14);
    poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar3,(char *)*param_3,param_3[1]));
    std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
    std__operator(poVar3,"\n");
    ceres_24ff84((undefined4 *)(auStack_1a88));
    apuStack_19f0[0] = (undefined1 *)(auStack_19e8);
    FUN_000ad040((uint *)((uint *)apuStack_19f0),(undefined1 *)((undefined1 *)*param_3),
                 (int)((int)((undefined1 *)*param_3 + param_3[1])));
    cVar1 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)((undefined4 *)apuStack_19f0));
    if (apuStack_19f0[0] != auStack_19e8) {
      operator_delete(apuStack_19f0[0]);
    }
    if (cVar1 != '\0') {
      bVar2 = FUN_0004be1c();
      if (bVar2) {
        FUN_0004d808((uint *)((uint *)apuStack_1a80));
        FUN_0004bec4((uint *)((uint *)apuStack_1a68));
        FUN_0002c208((int *)((int *)apuStack_1a50),(char *)((char *)apuStack_1a80),(uint *)((uint *)apuStack_1a68));
        psVar4 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a50));
        std____cxx11__string__string((string *)apuStack_19f0,psVar4);
        FUN_001906d0((undefined4 *)(param_3),(undefined4 *)((undefined4 *)apuStack_19f0));
        if (apuStack_19f0[0] != auStack_19e8) {
          operator_delete(apuStack_19f0[0]);
        }
        if (apuStack_1a50[0] != auStack_1a48) {
          operator_delete(apuStack_1a50[0]);
        }
        if (apuStack_1a68[0] != auStack_1a60) {
          operator_delete(apuStack_1a68[0]);
        }
        if (apuStack_1a80[0] != auStack_1a78) {
          operator_delete(apuStack_1a80[0]);
        }
        FUN_0004d808((uint *)((uint *)apuStack_1a38));
        FUN_0004bec4((uint *)((uint *)apuStack_1a20));
        FUN_0002c208((int *)((int *)apuStack_1a08),(char *)((char *)apuStack_1a38),(uint *)((uint *)apuStack_1a20));
        psVar4 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a08));
        std____cxx11__string__string((string *)apuStack_19f0,psVar4);
        FUN_000ae654((undefined4)(param_1),(undefined4)((string *)apuStack_19f0),(int)((int)param_2));
        if (apuStack_19f0[0] != auStack_19e8) {
          operator_delete(apuStack_19f0[0]);
        }
        if (apuStack_1a08[0] != auStack_1a00) {
          operator_delete(apuStack_1a08[0]);
        }
        if (apuStack_1a20[0] != auStack_1a18) {
          operator_delete(apuStack_1a20[0]);
        }
        if (apuStack_1a38[0] != auStack_1a30) {
          operator_delete(apuStack_1a38[0]);
        }
      }
      FUN_000c758c((int)((int)param_1),(void *)(param_2),(byte)(0),(int)((uint)local_1848),(int)((int)auStack_1998),(undefined4)(auStack_1908),
                   (float *)(afStack_1894),(undefined4)(local_199c));
      if (extraout_r0 != 0) {
        FUN_000bb7fc((void *)(param_1),(int)((int)auStack_19a8));
        puVar5 = (undefined1 *)(FUN_00060c94());
        FUN_00174934((int)((int)puVar5),(int)(local_199c));
        FUN_000adb8c((int)((int)param_1));
        iVar6 = extraout_r0;
        goto LAB_000c7646;
      }
    }
  }
  iVar6 = 0;
LAB_000c7646:
  FUN_0016fe3c((undefined4 *)(auStack_19a8));
  FUN_001715e0((int)((int)auStack_19d8));
  return iVar6;
}

