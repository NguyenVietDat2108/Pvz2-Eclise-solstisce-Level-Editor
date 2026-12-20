package androidx.appcompat.app;
// SourceFile: NavItemSelectedListener.java from classes.dex
class NavItemSelectedListener implements android.widget.AdapterView$OnItemSelectedListener {
    private final androidx.appcompat.app.ActionBar$OnNavigationListener mListener;

    public <init>(androidx.appcompat.app.ActionBar$OnNavigationListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.NavItemSelectedListener->mListener:androidx.appcompat.app.ActionBar$OnNavigationListener
        // invoke: java.lang.Object.<init>():void
    }
    public onItemSelected(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.NavItemSelectedListener->mListener:androidx.appcompat.app.ActionBar$OnNavigationListener
        // invoke: androidx.appcompat.app.ActionBar$OnNavigationListener.onNavigationItemSelected(int, long):boolean
    }
    public onNothingSelected(android.widget.AdapterView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
