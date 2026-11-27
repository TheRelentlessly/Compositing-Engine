#ifndef MYCOMP_H
#define MYCOMP_H

/*
 * mycomp.h — только флаги композитора.
 * Включать СТРОГО после #pragma hdrstop.
 * Здесь НЕТ определений функций и переменных — они уже в ядре.
 */

#define MY_COMPOSITOR 1

/* Биты окна. В user.h WEFEXTREDIRECTED под #ifdef REDIRECTION (выключен),
 * поэтому нужен свой фолбэк. WEFPREDIRECTED определён безусловно. */
#ifndef WEFEXTREDIRECTED
#define WEFEXTREDIRECTED  0x0B01
#endif
#ifndef WEFPREDIRECTED
#define WEFPREDIRECTED    0x0B20
#endif

/*
 * REDIRECT_EXTREDIRECTED в kernel-заголовке под #ifdef REDIRECTION.
 * Берём заведомо свободный старший бит, чтобы не пересечься с
 * REDIRECT_PRINT / REDIRECT_LAYER / REDIRECT_COMPOSITED.
 * Если когда-нибудь включат REDIRECTION и его значение совпадёт — #error.
 */
#ifndef REDIRECT_EXTREDIRECTED
#define REDIRECT_EXTREDIRECTED  0x8000
#endif
#if (REDIRECT_EXTREDIRECTED & (REDIRECT_LAYER | REDIRECT_PRINT | REDIRECT_COMPOSITED))
#error "REDIRECT_EXTREDIRECTED collides with REDIRECT_LAYER/PRINT/COMPOSITED"
#endif

/* PROP_LAYER = MAKEINTATOM(atomLayer), определён в kernel-заголовке
 * безусловно (update.c использует его без mycomp.h). Фолбэк 0x8005 был
 * неверным ключом — убран. Если не определён, это ошибка конфигурации. */
#ifndef PROP_LAYER
#error "PROP_LAYER must come from the kernel header (precomp.h)"
#endif

#endif /* MYCOMP_H */