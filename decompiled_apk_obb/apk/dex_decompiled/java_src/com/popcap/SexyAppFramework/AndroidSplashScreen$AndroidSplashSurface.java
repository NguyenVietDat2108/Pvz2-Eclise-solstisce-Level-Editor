package com.popcap.SexyAppFramework;
// SourceFile: AndroidSplashScreen.java from classes2.dex
class AndroidSplashScreen$AndroidSplashSurface extends android.view.SurfaceView implements android.view.SurfaceHolder$Callback {
    private android.graphics.Bitmap mBGBitmap;
    private int mHeight;
    private int mWidth;
    final com.popcap.SexyAppFramework.AndroidSplashScreen this$0;

    public <init>(com.popcap.SexyAppFramework.AndroidSplashScreen, android.content.Context):void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->this$0:com.popcap.SexyAppFramework.AndroidSplashScreen
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mHeight:int
        // invoke: android.view.SurfaceView.<init>(android.content.Context):void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.getHolder():android.view.SurfaceHolder
        // invoke: android.view.SurfaceHolder.addCallback(android.view.SurfaceHolder$Callback):void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.getHolder():android.view.SurfaceHolder
        // invoke: android.view.SurfaceHolder.setFormat(int):void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.setWillNotDraw(boolean):void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.setVisibility(int):void
    }
    public onDraw(android.graphics.Canvas):void {
        // registers=8, insnsUnits=71, instructions=36, tries=0
        // type-ref: android.graphics.Paint
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mHeight:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // invoke: android.graphics.Canvas.drawColor(int):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setAntiAlias(boolean):void
        // invoke: android.graphics.Paint.setFilterBitmap(boolean):void
        // invoke: android.graphics.Paint.setDither(boolean):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, float, float, android.graphics.Paint):void
    }
    protected onMeasure(int, int):void {
        // registers=6, insnsUnits=85, instructions=43, tries=0
        // const-string: "Could not load splash resource for size: %dx%d"
        // const-string: "SexyAppFramework"
        // type-ref: android.graphics.BitmapFactory$Options
        // type-ref: java.lang.Object[]
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mHeight:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: android.graphics.BitmapFactory$Options->inScaled:boolean
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mHeight:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mBGBitmap:android.graphics.Bitmap
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mWidth:int
        // field-ref: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface->mHeight:int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.setMeasuredDimension(int, int):void
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.GetBestFitSplashImage(int, int):int
        // invoke: android.graphics.BitmapFactory.decodeResource(android.content.res.Resources, int, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.setDensity(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public surfaceChanged(android.view.SurfaceHolder, int, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.invalidate():void
    }
    public surfaceCreated(android.view.SurfaceHolder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidSplashScreen$AndroidSplashSurface.invalidate():void
    }
    public surfaceDestroyed(android.view.SurfaceHolder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
