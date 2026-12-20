package androidx.fragment.app;
// SourceFile: ListFragment.java from classes.dex
public class ListFragment extends androidx.fragment.app.Fragment {
    static final int INTERNAL_EMPTY_ID;
    static final int INTERNAL_LIST_CONTAINER_ID;
    static final int INTERNAL_PROGRESS_CONTAINER_ID;
    android.widget.ListAdapter mAdapter;
    java.lang.CharSequence mEmptyText;
    android.view.View mEmptyView;
    private final android.os.Handler mHandler;
    android.widget.ListView mList;
    android.view.View mListContainer;
    boolean mListShown;
    private final android.widget.AdapterView$OnItemClickListener mOnClickListener;
    android.view.View mProgressContainer;
    private final java.lang.Runnable mRequestFocus;
    android.widget.TextView mStandardEmptyView;

    public <init>():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // type-ref: android.os.Handler
        // type-ref: androidx.fragment.app.ListFragment$1
        // type-ref: androidx.fragment.app.ListFragment$2
        // field-ref: androidx.fragment.app.ListFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.ListFragment->mRequestFocus:java.lang.Runnable
        // field-ref: androidx.fragment.app.ListFragment->mOnClickListener:android.widget.AdapterView$OnItemClickListener
        // invoke: androidx.fragment.app.Fragment.<init>():void
        // invoke: android.os.Handler.<init>():void
        // invoke: androidx.fragment.app.ListFragment$1.<init>(androidx.fragment.app.ListFragment):void
        // invoke: androidx.fragment.app.ListFragment$2.<init>(androidx.fragment.app.ListFragment):void
    }
    private ensureList():void {
        // registers=4, insnsUnits=168, instructions=82, tries=0
        // const-string: "Your content must have a ListView whose id attribute is 'android.R.id.list'"
        // const-string: "Content has view with id attribute 'android.R.id.list' that is not a ListView class"
        // const-string: "Content view not yet created"
        // type-ref: android.widget.ListView
        // type-ref: android.widget.ListView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ListView
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: android.widget.ListView
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // field-ref: androidx.fragment.app.ListFragment->mEmptyView:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mEmptyView:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mEmptyText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // field-ref: androidx.fragment.app.ListFragment->mListShown:boolean
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mOnClickListener:android.widget.AdapterView$OnItemClickListener
        // field-ref: androidx.fragment.app.ListFragment->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.fragment.app.ListFragment->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.ListFragment->mRequestFocus:java.lang.Runnable
        // invoke: androidx.fragment.app.ListFragment.getView():android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: android.widget.ListView.setEmptyView(android.view.View):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.ListView.setEmptyView(android.view.View):void
        // invoke: android.widget.ListView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.fragment.app.ListFragment.setListAdapter(android.widget.ListAdapter):void
        // invoke: androidx.fragment.app.ListFragment.setListShown(boolean, boolean):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private setListShown(boolean, boolean):void {
        // registers=8, insnsUnits=124, instructions=58, tries=0
        // const-string: "Can't be used with a custom content view"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListShown:boolean
        // field-ref: androidx.fragment.app.ListFragment->mListShown:boolean
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
        // invoke: androidx.fragment.app.ListFragment.getContext():android.content.Context
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: androidx.fragment.app.ListFragment.getContext():android.content.Context
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: android.view.View.clearAnimation():void
        // invoke: android.view.View.clearAnimation():void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.fragment.app.ListFragment.getContext():android.content.Context
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: androidx.fragment.app.ListFragment.getContext():android.content.Context
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: android.view.View.clearAnimation():void
        // invoke: android.view.View.clearAnimation():void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getListAdapter():android.widget.ListAdapter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mAdapter:android.widget.ListAdapter
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
    }
    public getSelectedItemId():long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
        // invoke: android.widget.ListView.getSelectedItemId():long
    }
    public getSelectedItemPosition():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
        // invoke: android.widget.ListView.getSelectedItemPosition():int
    }
    public onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View {
        // registers=8, insnsUnits=134, instructions=54, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.TextView
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.ListView
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // invoke: androidx.fragment.app.ListFragment.requireContext():android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.setId(int):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: android.widget.LinearLayout.setVisibility(int):void
        // invoke: android.widget.LinearLayout.setGravity(int):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setId(int):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setId(int):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ListView.<init>(android.content.Context):void
        // invoke: android.widget.ListView.setId(int):void
        // invoke: android.widget.ListView.setDrawSelectorOnTop(boolean):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public onDestroyView():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.ListFragment->mRequestFocus:java.lang.Runnable
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mListShown:boolean
        // field-ref: androidx.fragment.app.ListFragment->mListContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mProgressContainer:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mEmptyView:android.view.View
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: androidx.fragment.app.Fragment.onDestroyView():void
    }
    public onListItemClick(android.widget.ListView, android.view.View, int, long):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
    public onViewCreated(android.view.View, android.os.Bundle):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.onViewCreated(android.view.View, android.os.Bundle):void
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
    }
    public final requireListAdapter():android.widget.ListAdapter {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "ListFragment "
        // const-string: " does not have a ListAdapter."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.ListFragment.getListAdapter():android.widget.ListAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setEmptyText(java.lang.CharSequence):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "Can't be used with a custom content view"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // field-ref: androidx.fragment.app.ListFragment->mEmptyText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mStandardEmptyView:android.widget.TextView
        // field-ref: androidx.fragment.app.ListFragment->mEmptyText:java.lang.CharSequence
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.ListView.setEmptyView(android.view.View):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setListAdapter(android.widget.ListAdapter):void {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.fragment.app.ListFragment->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // field-ref: androidx.fragment.app.ListFragment->mListShown:boolean
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.fragment.app.ListFragment.requireView():android.view.View
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: androidx.fragment.app.ListFragment.setListShown(boolean, boolean):void
    }
    public setListShown(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.ListFragment.setListShown(boolean, boolean):void
    }
    public setListShownNoAnimation(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.ListFragment.setListShown(boolean, boolean):void
    }
    public setSelection(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.fragment.app.ListFragment->mList:android.widget.ListView
        // invoke: androidx.fragment.app.ListFragment.ensureList():void
        // invoke: android.widget.ListView.setSelection(int):void
    }
}
