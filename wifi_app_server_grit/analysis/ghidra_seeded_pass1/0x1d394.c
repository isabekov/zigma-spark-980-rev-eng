
void cJSON_InitHooks(undefined4 *param_1)

{
  DAT_0003f610 = malloc;
  if (param_1 == (undefined4 *)0x0) {
    DAT_0003f614 = free;
  }
  else {
    if ((code *)*param_1 != (code *)0x0) {
      DAT_0003f610 = (code *)*param_1;
    }
    DAT_0003f614 = free;
    if ((code *)param_1[1] != (code *)0x0) {
      DAT_0003f614 = (code *)param_1[1];
    }
    if (DAT_0003f610 != malloc) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
    if (DAT_0003f614 != free) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
  }
  DAT_0003f618 = realloc;
  return;
}

