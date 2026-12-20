package androidx.appcompat.widget;
// SourceFile: ActivityChooserView.java from classes.dex
class ActivityChooserView$Callbacks implements android.widget.AdapterView$OnItemClickListener, android.view.View$OnClickListener, android.view.View$OnLongClickListener, android.widget.PopupWindow$OnDismissListener {
    final androidx.appcompat.widget.ActivityChooserView this$0;

    <init>(androidx.appcompat.widget.ActivityChooserView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: java.lang.Object.<init>():void
    }
    private notifyOnDismissListener():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // invoke: android.widget.PopupWindow$OnDismissListener.onDismiss():void
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=85, instructions=42, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsSelectingDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDefaultActivity():android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivityIndex(android.content.pm.ResolveInfo):int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.chooseActivity(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopupUnchecked(int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public onDismiss():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mProvider:androidx.core.view.ActionProvider
        // invoke: androidx.appcompat.widget.ActivityChooserView$Callbacks.notifyOnDismissListener():void
        // invoke: androidx.core.view.ActionProvider.subUiVisibilityChanged(boolean):void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=97, instructions=48, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsSelectingDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: android.widget.AdapterView.getAdapter():android.widget.Adapter
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getItemViewType(int):int
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopupUnchecked(int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.setDefaultActivity(int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getShowDefaultActivity():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.chooseActivity(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public onLongClick(android.view.View):boolean {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsSelectingDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getCount():int
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopupUnchecked(int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
