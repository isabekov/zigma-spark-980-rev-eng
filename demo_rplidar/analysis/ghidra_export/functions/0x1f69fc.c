
bool FUN_001f69fc(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = DAT_004d623c != 3;
  if (bVar1) {
    DAT_004d6230 = *param_1;
    DAT_004d6234 = param_1[1];
    DAT_004d6238 = param_1[2];
    DAT_004d623c = 3;
    DAT_004d622c = 1;
    DAT_004d6240 = param_2;
  }
  return !bVar1;
}

