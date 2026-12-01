
void FUN_001e00cc(int param_1,char param_2)

{
  undefined1 *puVar1;
  float fVar2;
  
  if (param_1 != 0) {
    puVar1 = (undefined1 *)(FUN_001dfe44());
    fVar2 = FUN_00029504(*(float *)(puVar1 + 8),DAT_004d4068);
    DAT_004d4068 = DAT_004d4068 + fVar2;
    DAT_004d406c = DAT_004d406c + 1;
    if (param_2 != '\0') {
      FUN_001dfff8();
    }
  }
  return;
}

