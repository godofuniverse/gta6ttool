// Kerosene - Simplified Chinese UI translations.
#include "kerosene.h"
#include <unordered_map>

namespace util {
std::string translate(const std::string& s) {
    static const std::unordered_map<std::string, std::string> zh = {
        {"Main Menu", "主菜单"}, {"Player", "玩家"}, {"Weapons", "武器"},
        {"Vehicle Spawner", "载具生成器"}, {"Vehicle Options", "载具选项"},
        {"Wardrobe", "服装"}, {"Animations", "动作"}, {"Peds", "行人模型"},
        {"NPC Inspector", "NPC 检查器"}, {"Bodyguards", "保镖"},
        {"Creator & Freecam", "导演工具与自由镜头"}, {"Locations", "地点"},
        {"Teleport & Bookmarks", "传送与书签"}, {"World", "世界"},
        {"Visuals", "视觉效果"}, {"Time & Weather", "时间与天气"},
        {"Mission", "任务"}, {"Menu Settings", "菜单设置"},
        {"Saved Locations", "已保存地点"}, {"Wardrobe (Jason & Lucia)", "服装（杰森与露西亚）"},
        {"Hotkeys", "快捷键"}, {"Diagnostics", "诊断"}, {"About", "关于"},
        {"Position X", "横向位置"}, {"Position Y", "纵向位置"}, {"Menu Width", "菜单宽度"},
        {"Accent Color", "主题强调色"}, {"God Mode", "无敌模式"},
        {"Invisibility", "隐身"}, {"Noclip", "穿墙飞行"}, {"Wanted Level", "通缉等级"},
        {"Infinite Ammo", "无限弹药"}, {"Repair", "修理载具"}, {"Speedometer", "速度表"},
        {"Teleport", "传送"}, {"Search", "搜索"}, {"Nearest", "最近地点"},
        {"Back", "返回"}, {"Select", "选择"}, {"On", "开启"}, {"Off", "关闭"},
        {"None", "无"}, {"Random", "随机"}, {"Default", "默认"},
        {"Enabled", "已启用"}, {"Disabled", "已禁用"}, {"Save", "保存"}, {"Cancel", "取消"}
    };
    const auto it = zh.find(s);
    return it == zh.end() ? s : it->second;
}
} // namespace util
