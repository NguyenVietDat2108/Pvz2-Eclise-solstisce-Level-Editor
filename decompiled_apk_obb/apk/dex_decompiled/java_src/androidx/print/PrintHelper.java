package androidx.print;
// SourceFile: PrintHelper.java from classes.dex
public final class PrintHelper {
    public static final int COLOR_MODE_COLOR;
    public static final int COLOR_MODE_MONOCHROME;
    static final boolean IS_MIN_MARGINS_HANDLING_CORRECT;
    private static final java.lang.String LOG_TAG;
    private static final int MAX_PRINT_SIZE;
    public static final int ORIENTATION_LANDSCAPE;
    public static final int ORIENTATION_PORTRAIT;
    static final boolean PRINT_ACTIVITY_RESPECTS_ORIENTATION;
    public static final int SCALE_MODE_FILL;
    public static final int SCALE_MODE_FIT;
    int mColorMode;
    final android.content.Context mContext;
    android.graphics.BitmapFactory$Options mDecodeOptions;
    final java.lang.Object mLock;
    int mOrientation;
    int mScaleMode;

    static <clinit>():void {
        // registers=5, insnsUnits=28, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper->PRINT_ACTIVITY_RESPECTS_ORIENTATION:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper->IS_MIN_MARGINS_HANDLING_CORRECT:boolean
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: androidx.print.PrintHelper->mLock:java.lang.Object
        // field-ref: androidx.print.PrintHelper->mScaleMode:int
        // field-ref: androidx.print.PrintHelper->mColorMode:int
        // field-ref: androidx.print.PrintHelper->mOrientation:int
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static convertBitmapForColorMode(android.graphics.Bitmap, int):android.graphics.Bitmap {
        // registers=7, insnsUnits=53, instructions=25, tries=0
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.ColorMatrix
        // type-ref: android.graphics.ColorMatrixColorFilter
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.ColorMatrix.<init>():void
        // invoke: android.graphics.ColorMatrix.setSaturation(float):void
        // invoke: android.graphics.ColorMatrixColorFilter.<init>(android.graphics.ColorMatrix):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, float, float, android.graphics.Paint):void
        // invoke: android.graphics.Canvas.setBitmap(android.graphics.Bitmap):void
    }
    private static copyAttributes(android.print.PrintAttributes):android.print.PrintAttributes$Builder {
        // registers=4, insnsUnits=62, instructions=30, tries=0
        // type-ref: android.print.PrintAttributes$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.print.PrintAttributes$Builder.<init>():void
        // invoke: android.print.PrintAttributes.getMediaSize():android.print.PrintAttributes$MediaSize
        // invoke: android.print.PrintAttributes$Builder.setMediaSize(android.print.PrintAttributes$MediaSize):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes.getResolution():android.print.PrintAttributes$Resolution
        // invoke: android.print.PrintAttributes$Builder.setResolution(android.print.PrintAttributes$Resolution):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes.getMinMargins():android.print.PrintAttributes$Margins
        // invoke: android.print.PrintAttributes$Builder.setMinMargins(android.print.PrintAttributes$Margins):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes.getColorMode():int
        // invoke: android.print.PrintAttributes.getColorMode():int
        // invoke: android.print.PrintAttributes$Builder.setColorMode(int):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes.getDuplexMode():int
        // invoke: android.print.PrintAttributes.getDuplexMode():int
        // invoke: android.print.PrintAttributes$Builder.setDuplexMode(int):android.print.PrintAttributes$Builder
    }
    static getMatrix(int, int, android.graphics.RectF, int):android.graphics.Matrix {
        // registers=7, insnsUnits=61, instructions=36, tries=0
        // type-ref: android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.RectF.width():float
        // invoke: android.graphics.RectF.height():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: android.graphics.RectF.height():float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.Matrix.postScale(float, float):boolean
        // invoke: android.graphics.RectF.width():float
        // invoke: android.graphics.RectF.height():float
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
    }
    static isPortrait(android.graphics.Bitmap):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
    }
    private loadBitmap(android.net.Uri, android.graphics.BitmapFactory$Options):android.graphics.Bitmap {
        // registers=7, insnsUnits=57, instructions=32, tries=4
        // const-string: "close fail "
        // const-string: "PrintHelper"
        // const-string: "bad argument to loadBitmap"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.openInputStream(android.net.Uri):java.io.InputStream
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream, android.graphics.Rect, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static systemSupportsPrint():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public getColorMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.print.PrintHelper->mColorMode:int
    }
    public getOrientation():int {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper->mOrientation:int
        // field-ref: androidx.print.PrintHelper->mOrientation:int
    }
    public getScaleMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.print.PrintHelper->mScaleMode:int
    }
    loadConstrainedBitmap(android.net.Uri):android.graphics.Bitmap {
        // registers=9, insnsUnits=109, instructions=67, tries=6
        // const-string: "bad argument to getScaledBitmap"
        // type-ref: android.graphics.BitmapFactory$Options
        // type-ref: android.graphics.BitmapFactory$Options
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->outWidth:int
        // field-ref: android.graphics.BitmapFactory$Options->outHeight:int
        // field-ref: androidx.print.PrintHelper->mLock:java.lang.Object
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: android.graphics.BitmapFactory$Options->inMutable:boolean
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: android.graphics.BitmapFactory$Options->inSampleSize:int
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: androidx.print.PrintHelper->mLock:java.lang.Object
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: androidx.print.PrintHelper->mLock:java.lang.Object
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: androidx.print.PrintHelper.loadBitmap(android.net.Uri, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: androidx.print.PrintHelper.loadBitmap(android.net.Uri, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public printBitmap(java.lang.String, android.graphics.Bitmap):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.print.PrintHelper.printBitmap(java.lang.String, android.graphics.Bitmap, androidx.print.PrintHelper$OnPrintFinishCallback):void
    }
    public printBitmap(java.lang.String, android.graphics.Bitmap, androidx.print.PrintHelper$OnPrintFinishCallback):void {
        // registers=13, insnsUnits=65, instructions=35, tries=0
        // const-string: "print"
        // type-ref: android.print.PrintManager
        // type-ref: android.print.PrintAttributes$Builder
        // type-ref: androidx.print.PrintHelper$PrintBitmapAdapter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // field-ref: android.print.PrintAttributes$MediaSize->UNKNOWN_PORTRAIT:android.print.PrintAttributes$MediaSize
        // field-ref: android.print.PrintAttributes$MediaSize->UNKNOWN_LANDSCAPE:android.print.PrintAttributes$MediaSize
        // field-ref: androidx.print.PrintHelper->mColorMode:int
        // field-ref: androidx.print.PrintHelper->mScaleMode:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.print.PrintHelper.isPortrait(android.graphics.Bitmap):boolean
        // invoke: android.print.PrintAttributes$Builder.<init>():void
        // invoke: android.print.PrintAttributes$Builder.setMediaSize(android.print.PrintAttributes$MediaSize):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.setColorMode(int):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.build():android.print.PrintAttributes
        // invoke: androidx.print.PrintHelper$PrintBitmapAdapter.<init>(androidx.print.PrintHelper, java.lang.String, int, android.graphics.Bitmap, androidx.print.PrintHelper$OnPrintFinishCallback):void
        // invoke: android.print.PrintManager.print(java.lang.String, android.print.PrintDocumentAdapter, android.print.PrintAttributes):android.print.PrintJob
    }
    public printBitmap(java.lang.String, android.net.Uri):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.print.PrintHelper.printBitmap(java.lang.String, android.net.Uri, androidx.print.PrintHelper$OnPrintFinishCallback):void
    }
    public printBitmap(java.lang.String, android.net.Uri, androidx.print.PrintHelper$OnPrintFinishCallback):void {
        // registers=12, insnsUnits=69, instructions=37, tries=0
        // const-string: "print"
        // type-ref: androidx.print.PrintHelper$PrintUriAdapter
        // type-ref: android.print.PrintManager
        // type-ref: android.print.PrintAttributes$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper->mScaleMode:int
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // field-ref: androidx.print.PrintHelper->mColorMode:int
        // field-ref: androidx.print.PrintHelper->mOrientation:int
        // field-ref: android.print.PrintAttributes$MediaSize->UNKNOWN_PORTRAIT:android.print.PrintAttributes$MediaSize
        // field-ref: android.print.PrintAttributes$MediaSize->UNKNOWN_LANDSCAPE:android.print.PrintAttributes$MediaSize
        // invoke: androidx.print.PrintHelper$PrintUriAdapter.<init>(androidx.print.PrintHelper, java.lang.String, android.net.Uri, androidx.print.PrintHelper$OnPrintFinishCallback, int):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.print.PrintAttributes$Builder.<init>():void
        // invoke: android.print.PrintAttributes$Builder.setColorMode(int):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.setMediaSize(android.print.PrintAttributes$MediaSize):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.setMediaSize(android.print.PrintAttributes$MediaSize):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.build():android.print.PrintAttributes
        // invoke: android.print.PrintManager.print(java.lang.String, android.print.PrintDocumentAdapter, android.print.PrintAttributes):android.print.PrintJob
    }
    public setColorMode(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.print.PrintHelper->mColorMode:int
    }
    public setOrientation(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.print.PrintHelper->mOrientation:int
    }
    public setScaleMode(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.print.PrintHelper->mScaleMode:int
    }
    writeBitmap(android.print.PrintAttributes, int, android.graphics.Bitmap, android.os.ParcelFileDescriptor, android.os.CancellationSignal, android.print.PrintDocumentAdapter$WriteResultCallback):void {
        // registers=18, insnsUnits=46, instructions=27, tries=0
        // type-ref: android.print.PrintAttributes$Margins
        // type-ref: androidx.print.PrintHelper$1
        // type-ref: java.lang.Void[]
        // field-ref: androidx.print.PrintHelper->IS_MIN_MARGINS_HANDLING_CORRECT:boolean
        // invoke: androidx.print.PrintHelper.copyAttributes(android.print.PrintAttributes):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Margins.<init>(int, int, int, int):void
        // invoke: android.print.PrintAttributes$Builder.setMinMargins(android.print.PrintAttributes$Margins):android.print.PrintAttributes$Builder
        // invoke: android.print.PrintAttributes$Builder.build():android.print.PrintAttributes
        // invoke: androidx.print.PrintHelper$1.<init>(androidx.print.PrintHelper, android.os.CancellationSignal, android.print.PrintAttributes, android.graphics.Bitmap, android.print.PrintAttributes, int, android.os.ParcelFileDescriptor, android.print.PrintDocumentAdapter$WriteResultCallback):void
        // invoke: androidx.print.PrintHelper$1.execute(java.lang.Object[]):android.os.AsyncTask
    }
}
