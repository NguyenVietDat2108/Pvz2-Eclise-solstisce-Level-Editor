package androidx.cursoradapter.widget;
// SourceFile: ResourceCursorAdapter.java from classes.dex
public abstract class ResourceCursorAdapter extends androidx.cursoradapter.widget.CursorAdapter {
    private int mDropDownLayout;
    private android.view.LayoutInflater mInflater;
    private int mLayout;

    public <init>(android.content.Context, int, android.database.Cursor):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "layout_inflater"
        // type-ref: android.view.LayoutInflater
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mDropDownLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mInflater:android.view.LayoutInflater
        // invoke: androidx.cursoradapter.widget.CursorAdapter.<init>(android.content.Context, android.database.Cursor):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public <init>(android.content.Context, int, android.database.Cursor, int):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "layout_inflater"
        // type-ref: android.view.LayoutInflater
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mDropDownLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mInflater:android.view.LayoutInflater
        // invoke: androidx.cursoradapter.widget.CursorAdapter.<init>(android.content.Context, android.database.Cursor, int):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public <init>(android.content.Context, int, android.database.Cursor, boolean):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "layout_inflater"
        // type-ref: android.view.LayoutInflater
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mDropDownLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mLayout:int
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mInflater:android.view.LayoutInflater
        // invoke: androidx.cursoradapter.widget.CursorAdapter.<init>(android.content.Context, android.database.Cursor, boolean):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public newDropDownView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mDropDownLayout:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
    }
    public newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mLayout:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
    }
    public setDropDownViewResource(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mDropDownLayout:int
    }
    public setViewResource(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.ResourceCursorAdapter->mLayout:int
    }
}
