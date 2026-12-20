package androidx.print;
// SourceFile: PrintHelper.java from classes.dex
class PrintHelper$1 extends android.os.AsyncTask {
    final androidx.print.PrintHelper this$0;
    final android.print.PrintAttributes val$attributes;
    final android.graphics.Bitmap val$bitmap;
    final android.os.CancellationSignal val$cancellationSignal;
    final android.os.ParcelFileDescriptor val$fileDescriptor;
    final int val$fittingMode;
    final android.print.PrintAttributes val$pdfAttributes;
    final android.print.PrintDocumentAdapter$WriteResultCallback val$writeResultCallback;

    <init>(androidx.print.PrintHelper, android.os.CancellationSignal, android.print.PrintAttributes, android.graphics.Bitmap, android.print.PrintAttributes, int, android.os.ParcelFileDescriptor, android.print.PrintDocumentAdapter$WriteResultCallback):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.print.PrintHelper$1->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper$1->val$pdfAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$1->val$bitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$1->val$attributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$1->val$fittingMode:int
        // field-ref: androidx.print.PrintHelper$1->val$fileDescriptor:android.os.ParcelFileDescriptor
        // field-ref: androidx.print.PrintHelper$1->val$writeResultCallback:android.print.PrintDocumentAdapter$WriteResultCallback
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: androidx.print.PrintHelper$1.doInBackground(java.lang.Void[]):java.lang.Throwable
    }
    protected doInBackground(java.lang.Void[]):java.lang.Throwable {
        // registers=9, insnsUnits=222, instructions=107, tries=11
        // type-ref: android.print.pdf.PrintedPdfDocument
        // type-ref: android.graphics.RectF
        // type-ref: android.print.pdf.PrintedPdfDocument
        // type-ref: android.graphics.RectF
        // type-ref: java.io.FileOutputStream
        // field-ref: androidx.print.PrintHelper$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper$1->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // field-ref: androidx.print.PrintHelper$1->val$pdfAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$1->val$bitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$1->val$pdfAttributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper->IS_MIN_MARGINS_HANDLING_CORRECT:boolean
        // field-ref: androidx.print.PrintHelper$1->this$0:androidx.print.PrintHelper
        // field-ref: androidx.print.PrintHelper->mContext:android.content.Context
        // field-ref: androidx.print.PrintHelper$1->val$attributes:android.print.PrintAttributes
        // field-ref: androidx.print.PrintHelper$1->val$fittingMode:int
        // field-ref: androidx.print.PrintHelper->IS_MIN_MARGINS_HANDLING_CORRECT:boolean
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: androidx.print.PrintHelper$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper$1->val$fileDescriptor:android.os.ParcelFileDescriptor
        // field-ref: androidx.print.PrintHelper$1->val$bitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$1->val$fileDescriptor:android.os.ParcelFileDescriptor
        // field-ref: androidx.print.PrintHelper$1->val$fileDescriptor:android.os.ParcelFileDescriptor
        // field-ref: androidx.print.PrintHelper$1->val$bitmap:android.graphics.Bitmap
        // field-ref: androidx.print.PrintHelper$1->val$fileDescriptor:android.os.ParcelFileDescriptor
        // field-ref: androidx.print.PrintHelper$1->val$bitmap:android.graphics.Bitmap
        // invoke: android.os.CancellationSignal.isCanceled():boolean
        // invoke: android.print.pdf.PrintedPdfDocument.<init>(android.content.Context, android.print.PrintAttributes):void
        // invoke: android.print.PrintAttributes.getColorMode():int
        // invoke: androidx.print.PrintHelper.convertBitmapForColorMode(android.graphics.Bitmap, int):android.graphics.Bitmap
        // invoke: android.os.CancellationSignal.isCanceled():boolean
        // invoke: android.print.pdf.PrintedPdfDocument.startPage(int):android.graphics.pdf.PdfDocument$Page
        // invoke: android.graphics.pdf.PdfDocument$Page.getInfo():android.graphics.pdf.PdfDocument$PageInfo
        // invoke: android.graphics.pdf.PdfDocument$PageInfo.getContentRect():android.graphics.Rect
        // invoke: android.graphics.RectF.<init>(android.graphics.Rect):void
        // invoke: android.print.pdf.PrintedPdfDocument.<init>(android.content.Context, android.print.PrintAttributes):void
        // invoke: android.print.pdf.PrintedPdfDocument.startPage(int):android.graphics.pdf.PdfDocument$Page
        // invoke: android.graphics.pdf.PdfDocument$Page.getInfo():android.graphics.pdf.PdfDocument$PageInfo
        // invoke: android.graphics.pdf.PdfDocument$PageInfo.getContentRect():android.graphics.Rect
        // invoke: android.graphics.RectF.<init>(android.graphics.Rect):void
        // invoke: android.print.pdf.PrintedPdfDocument.finishPage(android.graphics.pdf.PdfDocument$Page):void
        // invoke: android.print.pdf.PrintedPdfDocument.close():void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: androidx.print.PrintHelper.getMatrix(int, int, android.graphics.RectF, int):android.graphics.Matrix
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
        // invoke: android.graphics.pdf.PdfDocument$Page.getCanvas():android.graphics.Canvas
        // invoke: android.graphics.Canvas.clipRect(android.graphics.RectF):boolean
        // invoke: android.graphics.pdf.PdfDocument$Page.getCanvas():android.graphics.Canvas
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, android.graphics.Matrix, android.graphics.Paint):void
        // invoke: android.print.pdf.PrintedPdfDocument.finishPage(android.graphics.pdf.PdfDocument$Page):void
        // invoke: android.os.CancellationSignal.isCanceled():boolean
        // invoke: android.print.pdf.PrintedPdfDocument.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.graphics.Bitmap.recycle():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileOutputStream.<init>(java.io.FileDescriptor):void
        // invoke: android.print.pdf.PrintedPdfDocument.writeTo(java.io.OutputStream):void
        // invoke: android.print.pdf.PrintedPdfDocument.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.graphics.Bitmap.recycle():void
        // invoke: android.print.pdf.PrintedPdfDocument.close():void
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.graphics.Bitmap.recycle():void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Throwable
        // invoke: androidx.print.PrintHelper$1.onPostExecute(java.lang.Throwable):void
    }
    protected onPostExecute(java.lang.Throwable):void {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "PrintHelper"
        // const-string: "Error writing printed content"
        // type-ref: android.print.PageRange[]
        // field-ref: androidx.print.PrintHelper$1->val$cancellationSignal:android.os.CancellationSignal
        // field-ref: androidx.print.PrintHelper$1->val$writeResultCallback:android.print.PrintDocumentAdapter$WriteResultCallback
        // field-ref: androidx.print.PrintHelper$1->val$writeResultCallback:android.print.PrintDocumentAdapter$WriteResultCallback
        // field-ref: android.print.PageRange->ALL_PAGES:android.print.PageRange
        // field-ref: androidx.print.PrintHelper$1->val$writeResultCallback:android.print.PrintDocumentAdapter$WriteResultCallback
        // invoke: android.os.CancellationSignal.isCanceled():boolean
        // invoke: android.print.PrintDocumentAdapter$WriteResultCallback.onWriteCancelled():void
        // invoke: android.print.PrintDocumentAdapter$WriteResultCallback.onWriteFinished(android.print.PageRange[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.print.PrintDocumentAdapter$WriteResultCallback.onWriteFailed(java.lang.CharSequence):void
    }
}
