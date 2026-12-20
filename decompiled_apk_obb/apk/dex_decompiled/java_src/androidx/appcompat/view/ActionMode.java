package androidx.appcompat.view;
// SourceFile: ActionMode.java from classes.dex
public abstract class ActionMode {
    private java.lang.Object mTag;
    private boolean mTitleOptionalHint;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract finish():void {
    }
    public abstract getCustomView():android.view.View {
    }
    public abstract getMenu():android.view.Menu {
    }
    public abstract getMenuInflater():android.view.MenuInflater {
    }
    public abstract getSubtitle():java.lang.CharSequence {
    }
    public getTag():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.ActionMode->mTag:java.lang.Object
    }
    public abstract getTitle():java.lang.CharSequence {
    }
    public getTitleOptionalHint():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.ActionMode->mTitleOptionalHint:boolean
    }
    public abstract invalidate():void {
    }
    public isTitleOptional():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isUiFocusable():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract setCustomView(android.view.View):void {
    }
    public abstract setSubtitle(int):void {
    }
    public abstract setSubtitle(java.lang.CharSequence):void {
    }
    public setTag(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.ActionMode->mTag:java.lang.Object
    }
    public abstract setTitle(int):void {
    }
    public abstract setTitle(java.lang.CharSequence):void {
    }
    public setTitleOptionalHint(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.ActionMode->mTitleOptionalHint:boolean
    }
}
