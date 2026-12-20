package androidx.print;
// SourceFile: PrintHelper.java from classes.dex
class PrintHelper$PrintUriAdapter$1 extends android.os.AsyncTask {
    final androidx.print.PrintHelper$PrintUriAdapter this$1;
    final android.os.CancellationSignal val$cancellationSignal;
    final android.print.PrintDocumentAdapter$LayoutResultCallback val$layoutResultCallback;
    final android.print.PrintAttributes val$newPrintAttributes;
    final android.print.PrintAttributes val$oldPrintAttributes;

    <init>(androidx.print.PrintHelper$PrintUriAdapter, android.os.CancellationSignal, android.print.PrintAttributes, android.print.PrintAttributes, android.print.PrintDocumentAdapter$LayoutResultCallback):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$newPrintAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$oldPrintAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$layoutResultCallback:android.print.PrintDocumentAdapter$LayoutResultCallback
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected doInBackground(android.net.Uri[]):android.graphics.Bitmap {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mImageFile:android.net.Uri
        // invoke: androidx.print.PrintHelper.loadConstrainedBitmap(android.net.Uri):android.graphics.Bitmap
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.net.Uri[]
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1.doInBackground(android.net.Uri[]):android.graphics.Bitmap
    }
    protected onCancelled(android.graphics.Bitmap):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$layoutResultCallback:android.print.PrintDocumentAdapter$LayoutResultCallback
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mLoadBitmap:android.os.AsyncTask
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutCancelled():void
    }
    protected onCancelled(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.graphics.Bitmap
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1.onCancelled(android.graphics.Bitmap):void
    }
    protected onPostExecute(android.graphics.Bitmap):void {
        // registers=11, insnsUnits=123, instructions=66, tries=2
        // type-ref: android.graphics.Matrix
        // type-ref: android.print.PrintDocumentInfo$Builder
        // field-ref: androidx.print.PrintHelper->PRINT_ACTIVITY_RESPECTS_ORIENTATION:boolean
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mOrientation:int
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mJobName:java.lang.String
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$newPrintAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$oldPrintAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$layoutResultCallback:android.print.PrintDocumentAdapter$LayoutResultCallback
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$layoutResultCallback:android.print.PrintDocumentAdapter$LayoutResultCallback
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->this$1:androidx.print.PrintHelper$PrintUriAdapter
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter->mLoadBitmap:android.os.AsyncTask
        // invoke: android.os.AsyncTask.onPostExecute(java.lang.Object):void
        // invoke: android.print.PrintAttributes.getMediaSize():android.print.PrintAttributes$MediaSize
        // invoke: android.print.PrintAttributes$MediaSize.isPortrait():boolean
        // invoke: androidx.print.PrintHelper.isPortrait(android.graphics.Bitmap):boolean
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.postRotate(float):boolean
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(android.graphics.Bitmap, int, int, int, int, android.graphics.Matrix, boolean):android.graphics.Bitmap
        // invoke: android.print.PrintDocumentInfo$Builder.<init>(java.lang.String):void
        // invoke: android.print.PrintDocumentInfo$Builder.setContentType(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.setPageCount(int):android.print.PrintDocumentInfo$Builder
        // invoke: android.print.PrintDocumentInfo$Builder.build():android.print.PrintDocumentInfo
        // invoke: android.print.PrintAttributes.equals(java.lang.Object):boolean
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutFinished(android.print.PrintDocumentInfo, boolean):void
        // invoke: android.print.PrintDocumentAdapter$LayoutResultCallback.onLayoutFailed(java.lang.CharSequence):void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.graphics.Bitmap
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1.onPostExecute(android.graphics.Bitmap):void
    }
    protected onPreExecute():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.print.PrintHelper$PrintUriAdapter$1$1
        // field-ref: androidx.print.PrintHelper$PrintUriAdapter$1->val$cancellationSignal:android.os.CancellationSignal
        // invoke: androidx.print.PrintHelper$PrintUriAdapter$1$1.<init>(androidx.print.PrintHelper$PrintUriAdapter$1):void
        // invoke: android.os.CancellationSignal.setOnCancelListener(android.os.CancellationSignal$OnCancelListener):void
    }
}
