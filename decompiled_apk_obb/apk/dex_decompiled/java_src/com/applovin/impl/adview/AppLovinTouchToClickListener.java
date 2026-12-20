package com.applovin.impl.adview;
// from classes.dex
public class AppLovinTouchToClickListener implements android.view.View$OnTouchListener {
    private final long a;
    private final int b;
    private final int c;
    private final com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState d;
    private long e;
    private android.graphics.PointF f;
    private boolean g;
    private final android.content.Context h;
    private final com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener i;

    public <init>(com.applovin.impl.sdk.k, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.c.b->aJ:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.c.b, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void
    }
    public <init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.c.b, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void {
        // registers=7, insnsUnits=72, instructions=36, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.c.b->aH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->a:long
        // field-ref: com.applovin.impl.sdk.c.b->aI:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->b:int
        // field-ref: com.applovin.impl.sdk.c.b->aL:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->c:int
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->d:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->h:android.content.Context
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->i:com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState.values():com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState[]
    }
    private a(float):float {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->h:android.content.Context
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    private a(android.graphics.PointF, android.graphics.PointF):float {
        // registers=5, insnsUnits=26, instructions=16, tries=0
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // field-ref: android.graphics.PointF->y:float
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.a(float):float
    }
    private a(android.view.View, android.view.MotionEvent):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.graphics.PointF
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->i:com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->g:boolean
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
        // invoke: android.graphics.PointF.<init>(float, float):void
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener.onClick(android.view.View, android.graphics.PointF):void
    }
    private a(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=56, instructions=34, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->c:int
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->h:android.content.Context
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->c:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->c:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->c:int
        // invoke: com.applovin.impl.sdk.utils.f.a(android.content.Context):android.graphics.Point
        // invoke: android.view.MotionEvent.getRawX():float
        // invoke: android.view.MotionEvent.getRawY():float
    }
    public onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=12, insnsUnits=135, instructions=71, tries=0
        // type-ref: android.graphics.PointF
        // type-ref: android.graphics.PointF
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->g:boolean
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->d:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState->ACTION_POINTER_UP:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->g:boolean
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->d:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState->ACTION_UP:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->d:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState->DISABLED:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->e:long
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->f:android.graphics.PointF
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->g:boolean
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->a:long
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->b:int
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->d:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState->ACTION_DOWN:com.applovin.impl.adview.AppLovinTouchToClickListener$ClickRecognitionState
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->e:long
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->f:android.graphics.PointF
        // field-ref: com.applovin.impl.adview.AppLovinTouchToClickListener->g:boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.graphics.PointF.<init>(float, float):void
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.a(android.graphics.PointF, android.graphics.PointF):float
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.a(android.view.MotionEvent):boolean
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.a(android.view.View, android.view.MotionEvent):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.graphics.PointF.<init>(float, float):void
    }
}
