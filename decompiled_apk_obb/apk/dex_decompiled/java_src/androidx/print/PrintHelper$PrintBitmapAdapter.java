package androidx.print;
// SourceFile: PrintHelper.java from classes.dex
class PrintHelper$PrintBitmapAdapter extends android.print.PrintDocumentAdapter {
    private android.print.PrintAttributes mAttributes;
    private final android.graphics.Bitmap mBitmap;
    private final androidx.print.PrintHelper$OnPrintFinishCallback mCallback;
    private final int mFittingMode;
    private final java.lang.String mJobName;
    final androidx.print.PrintHelper this$0;

    <init>(androidx.print.PrintHelper, java.lang.String, int, android.graphics.Bitmap, androidx.print.PrintHelper$OnPrintFinishCallback):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mJobName:java.lang.String
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mFittingMode:int
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mCallback:androidx.print.PrintHelper$OnPrintFinishCallback
        // invoke: android.print.PrintDocumentAdapter.<init>():void
    }
    public onFinish():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mCallback:androidx.print.PrintHelper$OnPrintFinishCallback
        // invoke: androidx.print.PrintHelper$OnPrintFinishCallback.onFinish():void
    }
    public onLayout(android.print.PrintAttributes, android.print.PrintAttributes, android.os.CancellationSignal, android.print.PrintDocumentAdapter$LayoutResultCallback, android.os.Bundle):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: android.print.PrintDocumentInfo$Builder
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mJobName:java.lang.String
        // invoke: android.print.PrintDocumentInfo$Builder.<init>(java.lang.String):void
        // invoke: android.print.PrintDocumentInfo$Builder.setContentType(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.setPageCount(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.build():android.print.PrintDocumentInfo
        // invoke: android.print.PrintAttributes.equals(java.lang.Object):boolean
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutFinished(android.print.PrintDocumentInfo, boolean):void
    }
    public onWrite(android.print.PageRange[], android.os.ParcelFileDescriptor, android.os.CancellationSignal, android.print.PrintDocumentAdapter$WriteResultCallback):void {
        // registers=12, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mFittingMode:int
        // field-ref: androidx.print.PrintHelper$PrintBitmapAdapter->mBitmap:android.graphics.Bitmap
        // invoke: androidx.print.PrintHelper.writeBitmap(android.print.PrintAttributes, int, android.graphics.Bitmap, android.os.ParcelFileDescriptor, android.os.CancellationSignal, android.print.PrintDocumentAdapter$WriteResultCallback):void
    }
}
