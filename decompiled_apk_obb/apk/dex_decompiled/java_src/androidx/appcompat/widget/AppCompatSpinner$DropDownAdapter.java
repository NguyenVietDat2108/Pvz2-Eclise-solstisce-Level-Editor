package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$DropDownAdapter implements android.widget.ListAdapter, android.widget.SpinnerAdapter {
    private android.widget.SpinnerAdapter mAdapter;
    private android.widget.ListAdapter mListAdapter;

    public <init>(android.widget.SpinnerAdapter, android.content.res.Resources$Theme):void {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // type-ref: android.widget.ListAdapter
        // type-ref: android.widget.ListAdapter
        // type-ref: android.widget.ThemedSpinnerAdapter
        // type-ref: android.widget.ThemedSpinnerAdapter
        // type-ref: androidx.appcompat.widget.ThemedSpinnerAdapter
        // type-ref: androidx.appcompat.widget.ThemedSpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mListAdapter:android.widget.ListAdapter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.widget.ThemedSpinnerAdapter.getDropDownViewTheme():android.content.res.Resources$Theme
        // invoke: android.widget.ThemedSpinnerAdapter.setDropDownViewTheme(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.widget.ThemedSpinnerAdapter.getDropDownViewTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.widget.ThemedSpinnerAdapter.setDropDownViewTheme(android.content.res.Resources$Theme):void
    }
    public areAllItemsEnabled():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mListAdapter:android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.areAllItemsEnabled():boolean
    }
    public getCount():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.getCount():int
    }
    public getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View
    }
    public getItem(int):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.getItem(int):java.lang.Object
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.getItemId(int):long
    }
    public getItemViewType(int):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter.getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View
    }
    public getViewTypeCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hasStableIds():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.hasStableIds():boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter.getCount():int
    }
    public isEnabled(int):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mListAdapter:android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.isEnabled(int):boolean
    }
    public registerDataSetObserver(android.database.DataSetObserver):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.registerDataSetObserver(android.database.DataSetObserver):void
    }
    public unregisterDataSetObserver(android.database.DataSetObserver):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter->mAdapter:android.widget.SpinnerAdapter
        // invoke: android.widget.SpinnerAdapter.unregisterDataSetObserver(android.database.DataSetObserver):void
    }
}
