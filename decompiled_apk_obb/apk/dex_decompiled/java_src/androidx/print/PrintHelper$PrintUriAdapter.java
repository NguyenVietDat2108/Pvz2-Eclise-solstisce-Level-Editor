package androidx.print;
// SourceFile: PrintHelper.java from classes.dex
class PrintHelper$PrintUriAdapter extends android.print.PrintDocumentAdapter {
    android.print.PrintAttributes mAttributes;
    android.graphics.Bitmap mBitmap;
    final androidx.print.PrintHelper$OnPrintFinishCallback mCallback;
    final int mFittingMode;
    final android.net.Uri mImageFile;
    final java.lang.String mJobName;
    android.os.AsyncTask mLoadBitmap;
    final androidx.print.PrintHelper this$0;

    <init>(androidx.print.PrintHelper, java.lang.String, android.net.Uri, androidx.print.PrintHelper$OnPrintFinishCallback, int):void {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mJobName:java.lang.String
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mImageFile:android.net.Uri
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mCallback:androidx.print.PrintHelper$OnPrintFinishCallback
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mFittingMode:int
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // invoke: android.print.PrintDocumentAdapter.<init>():void
    }
    cancelLoad():void {
        // registers=4, insnsUnits=34, instructions=20, tries=1
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mLock:java.lang.Object
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mDecodeOptions:android.graphics.BitmapFactory$Options
        // invoke: android.graphics.BitmapFactory$Options.requestCancelDecode():void
    }
    public onFinish():void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mLoadBitmap:android.os.AsyncTask
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mCallback:androidx.print.PrintHelper$OnPrintFinishCallback
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // invoke: android.print.PrintDocumentAdapter.onFinish():void
        // invoke: androidx.print.PrintHelper$PrintUriAdapter.cancelLoad():void
        // invoke: android.os.AsyncTask.cancel(boolean):boolean
        // invoke: androidx.print.PrintHelper$OnPrintFinishCallback.onFinish():void
        // invoke: android.graphics.Bitmap.recycle():void
    }
    public onLayout(android.print.PrintAttributes, android.print.PrintAttributes, android.os.CancellationSignal, android.print.PrintDocumentAdapter$LayoutResultCallback, android.os.Bundle):void {
        // registers=12, insnsUnits=71, instructions=42, tries=2
        // type-ref: android.print.PrintDocumentInfo$Builder
        // type-ref: androidx.print.PrintHelper$PrintUriAdapter$1
        // type-ref: android.net.Uri[]
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mJobName:java.lang.String
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mLoadBitmap:android.os.AsyncTask
        // invoke: android.os.CancellationSignal.isCanceled():boolean
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutCancelled():void
        // invoke: android.print.PrintDocumentInfo$Builder.<init>(java.lang.String):void
        // invoke: android.print.PrintDocumentInfo$Builder.setContentType(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.setPageCount(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.build():android.print.PrintDocumentInfo
        // invoke: android.print.PrintAttributes.equals(java.lang.Object):boolean
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutFinished(android.print.PrintDocumentInfo, boolean):void
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1.<init>(androidx.print.PrintHelper$PrintUriAdapter, android.os.CancellationSignal, android.print.PrintAttributes, android.print.PrintAttributes, android.print.PrintDocumentAdapter$LayoutResultCallback):void
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1.execute(java.lang.Object[]):android.os.AsyncTask
    }
    public onWrite(android.print.PageRange[], android.os.ParcelFileDescriptor, android.os.CancellationSignal, android.print.PrintDocumentAdapter$WriteResultCallback):void {
        // registers=12, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mFittingMode:int
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // invoke: androidx.print.PrintHelper.writeBitmap(android.print.PrintAttributes, int, android.graphics.Bitmap, android.os.ParcelFileDescriptor, android.os.CancellationSignal, android.print.PrintDocumentAdapter$WriteResultCallback):void
    }
}
