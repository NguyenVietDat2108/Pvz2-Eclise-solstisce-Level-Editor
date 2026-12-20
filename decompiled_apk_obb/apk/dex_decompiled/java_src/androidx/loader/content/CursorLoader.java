package androidx.loader.content;
// SourceFile: CursorLoader.java from classes.dex
public class CursorLoader extends androidx.loader.content.AsyncTaskLoader {
    androidx.core.os.CancellationSignal mCancellationSignal;
    android.database.Cursor mCursor;
    final androidx.loader.content.Loader$ForceLoadContentObserver mObserver;
    java.lang.String[] mProjection;
    java.lang.String mSelection;
    java.lang.String[] mSelectionArgs;
    java.lang.String mSortOrder;
    android.net.Uri mUri;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.loader.content.Loader$ForceLoadContentObserver
        // field-ref: androidx.loader.content.CursorLoader->mObserver:androidx.loader.content.Loader$ForceLoadContentObserver
        // invoke: androidx.loader.content.AsyncTaskLoader.<init>(android.content.Context):void
        // invoke: androidx.loader.content.Loader$ForceLoadContentObserver.<init>(androidx.loader.content.Loader):void
    }
    public <init>(android.content.Context, android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):void {
        // registers=7, insnsUnits=21, instructions=10, tries=0
        // type-ref: androidx.loader.content.Loader$ForceLoadContentObserver
        // field-ref: androidx.loader.content.CursorLoader->mObserver:androidx.loader.content.Loader$ForceLoadContentObserver
        // field-ref: androidx.loader.content.CursorLoader->mUri:android.net.Uri
        // field-ref: androidx.loader.content.CursorLoader->mProjection:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSelection:java.lang.String
        // field-ref: androidx.loader.content.CursorLoader->mSelectionArgs:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSortOrder:java.lang.String
        // invoke: androidx.loader.content.AsyncTaskLoader.<init>(android.content.Context):void
        // invoke: androidx.loader.content.Loader$ForceLoadContentObserver.<init>(androidx.loader.content.Loader):void
    }
    public cancelLoadInBackground():void {
        // registers=2, insnsUnits=16, instructions=10, tries=1
        // field-ref: androidx.loader.content.CursorLoader->mCancellationSignal:androidx.core.os.CancellationSignal
        // invoke: androidx.loader.content.AsyncTaskLoader.cancelLoadInBackground():void
        // invoke: androidx.core.os.CancellationSignal.cancel():void
    }
    public deliverResult(android.database.Cursor):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // invoke: androidx.loader.content.CursorLoader.isReset():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.loader.content.CursorLoader.isStarted():boolean
        // invoke: androidx.loader.content.AsyncTaskLoader.deliverResult(java.lang.Object):void
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
    }
    public deliverResult(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.database.Cursor
        // invoke: androidx.loader.content.CursorLoader.deliverResult(android.database.Cursor):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=103, instructions=41, tries=0
        // const-string: "mUri="
        // const-string: "mProjection="
        // const-string: "mSelection="
        // const-string: "mSelectionArgs="
        // const-string: "mSortOrder="
        // const-string: "mCursor="
        // const-string: "mContentChanged="
        // field-ref: androidx.loader.content.CursorLoader->mUri:android.net.Uri
        // field-ref: androidx.loader.content.CursorLoader->mProjection:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSelection:java.lang.String
        // field-ref: androidx.loader.content.CursorLoader->mSelectionArgs:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSortOrder:java.lang.String
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // field-ref: androidx.loader.content.CursorLoader->mContentChanged:boolean
        // invoke: androidx.loader.content.AsyncTaskLoader.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
    }
    public getProjection():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mProjection:java.lang.String[]
    }
    public getSelection():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSelection:java.lang.String
    }
    public getSelectionArgs():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSelectionArgs:java.lang.String[]
    }
    public getSortOrder():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSortOrder:java.lang.String
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mUri:android.net.Uri
    }
    public loadInBackground():android.database.Cursor {
        // registers=10, insnsUnits=82, instructions=50, tries=8
        // type-ref: androidx.core.os.CancellationSignal
        // type-ref: androidx.core.os.OperationCanceledException
        // field-ref: androidx.loader.content.CursorLoader->mCancellationSignal:androidx.core.os.CancellationSignal
        // field-ref: androidx.loader.content.CursorLoader->mUri:android.net.Uri
        // field-ref: androidx.loader.content.CursorLoader->mProjection:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSelection:java.lang.String
        // field-ref: androidx.loader.content.CursorLoader->mSelectionArgs:java.lang.String[]
        // field-ref: androidx.loader.content.CursorLoader->mSortOrder:java.lang.String
        // field-ref: androidx.loader.content.CursorLoader->mCancellationSignal:androidx.core.os.CancellationSignal
        // field-ref: androidx.loader.content.CursorLoader->mObserver:androidx.loader.content.Loader$ForceLoadContentObserver
        // field-ref: androidx.loader.content.CursorLoader->mCancellationSignal:androidx.core.os.CancellationSignal
        // field-ref: androidx.loader.content.CursorLoader->mCancellationSignal:androidx.core.os.CancellationSignal
        // invoke: androidx.loader.content.CursorLoader.isLoadInBackgroundCanceled():boolean
        // invoke: androidx.core.os.CancellationSignal.<init>():void
        // invoke: androidx.loader.content.CursorLoader.getContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.content.ContentResolverCompat.query(android.content.ContentResolver, android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, androidx.core.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.registerContentObserver(android.database.ContentObserver):void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.core.os.OperationCanceledException.<init>():void
    }
    public loadInBackground():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.loader.content.CursorLoader.loadInBackground():android.database.Cursor
    }
    public onCanceled(android.database.Cursor):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
    }
    public onCanceled(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.database.Cursor
        // invoke: androidx.loader.content.CursorLoader.onCanceled(android.database.Cursor):void
    }
    protected onReset():void {
        // registers=2, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // invoke: androidx.loader.content.AsyncTaskLoader.onReset():void
        // invoke: androidx.loader.content.CursorLoader.onStopLoading():void
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.close():void
    }
    protected onStartLoading():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // field-ref: androidx.loader.content.CursorLoader->mCursor:android.database.Cursor
        // invoke: androidx.loader.content.CursorLoader.deliverResult(android.database.Cursor):void
        // invoke: androidx.loader.content.CursorLoader.takeContentChanged():boolean
        // invoke: androidx.loader.content.CursorLoader.forceLoad():void
    }
    protected onStopLoading():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.loader.content.CursorLoader.cancelLoad():boolean
    }
    public setProjection(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mProjection:java.lang.String[]
    }
    public setSelection(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSelection:java.lang.String
    }
    public setSelectionArgs(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSelectionArgs:java.lang.String[]
    }
    public setSortOrder(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mSortOrder:java.lang.String
    }
    public setUri(android.net.Uri):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.CursorLoader->mUri:android.net.Uri
    }
}
