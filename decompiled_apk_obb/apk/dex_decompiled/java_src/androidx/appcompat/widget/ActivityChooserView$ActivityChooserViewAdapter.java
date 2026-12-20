package androidx.appcompat.widget;
// SourceFile: ActivityChooserView.java from classes.dex
class ActivityChooserView$ActivityChooserViewAdapter extends android.widget.BaseAdapter {
    private static final int ITEM_VIEW_TYPE_ACTIVITY;
    private static final int ITEM_VIEW_TYPE_COUNT;
    private static final int ITEM_VIEW_TYPE_FOOTER;
    public static final int MAX_ACTIVITY_COUNT_DEFAULT;
    public static final int MAX_ACTIVITY_COUNT_UNLIMITED;
    private androidx.appcompat.widget.ActivityChooserModel mDataModel;
    private boolean mHighlightDefaultActivity;
    private int mMaxActivityCount;
    private boolean mShowDefaultActivity;
    private boolean mShowFooterView;
    final androidx.appcompat.widget.ActivityChooserView this$0;

    <init>(androidx.appcompat.widget.ActivityChooserView):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // invoke: android.widget.BaseAdapter.<init>():void
    }
    public getActivityCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivityCount():int
    }
    public getCount():int {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowFooterView:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivityCount():int
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getDefaultActivity():android.content.pm.ResolveInfo
        // invoke: java.lang.Math.min(int, int):int
    }
    public getDataModel():androidx.appcompat.widget.ActivityChooserModel {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
    }
    public getDefaultActivity():android.content.pm.ResolveInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getDefaultActivity():android.content.pm.ResolveInfo
    }
    public getHistorySize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getHistorySize():int
    }
    public getItem(int):java.lang.Object {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getItemViewType(int):int
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getDefaultActivity():android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivity(int):android.content.pm.ResolveInfo
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getItemViewType(int):int {
        // registers=4, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowFooterView:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getCount():int
    }
    public getShowDefaultActivity():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=9, insnsUnits=157, instructions=78, tries=0
        // type-ref: android.widget.TextView
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: android.widget.ImageView
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.R$layout->abc_activity_chooser_view_list_item:int
        // field-ref: androidx.appcompat.R$id->title:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.R$string->abc_activity_chooser_view_see_all:int
        // field-ref: androidx.appcompat.R$id->list_item:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.R$layout->abc_activity_chooser_view_list_item:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.R$id->icon:int
        // field-ref: androidx.appcompat.R$id->title:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mHighlightDefaultActivity:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getItemViewType(int):int
        // invoke: android.view.View.getId():int
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.view.View.setId(int):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: android.view.View.getId():int
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getItem(int):java.lang.Object
        // invoke: android.content.pm.ResolveInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.view.View.setActivated(boolean):void
        // invoke: android.view.View.setActivated(boolean):void
    }
    public getViewTypeCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public measureContentWidth():int {
        // registers=10, insnsUnits=46, instructions=25, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getCount():int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public setDataModel(androidx.appcompat.widget.ActivityChooserModel):void {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mModelDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mDataModel:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mModelDataSetObserver:android.database.DataSetObserver
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShown():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.unregisterObserver(java.lang.Object):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShown():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.registerObserver(java.lang.Object):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetChanged():void
    }
    public setMaxActivityCount(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mMaxActivityCount:int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetChanged():void
    }
    public setShowDefaultActivity(boolean, boolean):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mHighlightDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mHighlightDefaultActivity:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetChanged():void
    }
    public setShowFooterView(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowFooterView:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter->mShowFooterView:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetChanged():void
    }
}
