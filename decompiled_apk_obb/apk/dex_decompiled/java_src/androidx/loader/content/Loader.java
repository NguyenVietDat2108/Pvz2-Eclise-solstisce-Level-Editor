package androidx.loader.content;
// SourceFile: Loader.java from classes.dex
public class Loader {
    boolean mAbandoned;
    boolean mContentChanged;
    android.content.Context mContext;
    int mId;
    androidx.loader.content.Loader$OnLoadCompleteListener mListener;
    androidx.loader.content.Loader$OnLoadCanceledListener mOnLoadCanceledListener;
    boolean mProcessingChange;
    boolean mReset;
    boolean mStarted;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // field-ref: androidx.loader.content.Loader->mReset:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // field-ref: androidx.loader.content.Loader->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public abandon():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // invoke: androidx.loader.content.Loader.onAbandon():void
    }
    public cancelLoad():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.loader.content.Loader.onCancelLoad():boolean
    }
    public commitContentChanged():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
    }
    public dataToString(java.lang.Object):java.lang.String {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: androidx.core.util.DebugUtils.buildShortClassTag(java.lang.Object, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public deliverCancellation():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.loader.content.Loader->mOnLoadCanceledListener:androidx.loader.content.Loader$OnLoadCanceledListener
        // invoke: androidx.loader.content.Loader$OnLoadCanceledListener.onLoadCanceled(androidx.loader.content.Loader):void
    }
    public deliverResult(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // invoke: androidx.loader.content.Loader$OnLoadCompleteListener.onLoadComplete(androidx.loader.content.Loader, java.lang.Object):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=100, instructions=42, tries=0
        // const-string: "mId="
        // const-string: " mListener="
        // const-string: "mStarted="
        // const-string: " mContentChanged="
        // const-string: " mProcessingChange="
        // const-string: "mAbandoned="
        // const-string: " mReset="
        // field-ref: androidx.loader.content.Loader->mId:int
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // field-ref: androidx.loader.content.Loader->mReset:boolean
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // field-ref: androidx.loader.content.Loader->mReset:boolean
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
    }
    public forceLoad():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.loader.content.Loader.onForceLoad():void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.Loader->mContext:android.content.Context
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.Loader->mId:int
    }
    public isAbandoned():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
    }
    public isReset():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.Loader->mReset:boolean
    }
    public isStarted():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
    }
    protected onAbandon():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onCancelLoad():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onContentChanged():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // invoke: androidx.loader.content.Loader.forceLoad():void
    }
    protected onForceLoad():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onReset():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onStartLoading():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onStopLoading():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public registerListener(int, androidx.loader.content.Loader$OnLoadCompleteListener):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "There is already a listener registered"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // field-ref: androidx.loader.content.Loader->mId:int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public registerOnLoadCanceledListener(androidx.loader.content.Loader$OnLoadCanceledListener):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "There is already a listener registered"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.content.Loader->mOnLoadCanceledListener:androidx.loader.content.Loader$OnLoadCanceledListener
        // field-ref: androidx.loader.content.Loader->mOnLoadCanceledListener:androidx.loader.content.Loader$OnLoadCanceledListener
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public reset():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.loader.content.Loader->mReset:boolean
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // invoke: androidx.loader.content.Loader.onReset():void
    }
    public rollbackContentChanged():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // invoke: androidx.loader.content.Loader.onContentChanged():void
    }
    public final startLoading():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // field-ref: androidx.loader.content.Loader->mReset:boolean
        // field-ref: androidx.loader.content.Loader->mAbandoned:boolean
        // invoke: androidx.loader.content.Loader.onStartLoading():void
    }
    public stopLoading():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.Loader->mStarted:boolean
        // invoke: androidx.loader.content.Loader.onStopLoading():void
    }
    public takeContentChanged():boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mContentChanged:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
        // field-ref: androidx.loader.content.Loader->mProcessingChange:boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: " id="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.content.Loader->mId:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: androidx.core.util.DebugUtils.buildShortClassTag(java.lang.Object, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public unregisterListener(androidx.loader.content.Loader$OnLoadCompleteListener):void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "Attempting to unregister the wrong listener"
        // const-string: "No listener register"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // field-ref: androidx.loader.content.Loader->mListener:androidx.loader.content.Loader$OnLoadCompleteListener
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public unregisterOnLoadCanceledListener(androidx.loader.content.Loader$OnLoadCanceledListener):void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "Attempting to unregister the wrong listener"
        // const-string: "No listener register"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.content.Loader->mOnLoadCanceledListener:androidx.loader.content.Loader$OnLoadCanceledListener
        // field-ref: androidx.loader.content.Loader->mOnLoadCanceledListener:androidx.loader.content.Loader$OnLoadCanceledListener
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
